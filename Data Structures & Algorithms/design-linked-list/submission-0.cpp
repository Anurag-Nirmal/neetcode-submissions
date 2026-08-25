class ListNode {
public:
    int val;
    ListNode* next;

    ListNode(int val) {
        this->val = val;
        this->next = NULL;
    }
};

class MyLinkedList {
public:
    ListNode* head = NULL;
    ListNode* tail = NULL;
    int count = 0;

    MyLinkedList() {
        
    }
    
    int get(int index) {
        if(head == NULL)
            return -1;

        ListNode* temp = head;
        count = 0;

        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        if(index >= count)
            return -1;

        temp = head;
        count = 0;

        while(count != index) {
            temp = temp->next;
            count++;
        }

        return temp->val;
    }
    
    void addAtHead(int val) {
        ListNode* newNode = new ListNode(val);

        if(head == NULL) {
            head = newNode;
            tail = newNode;
        }
        else {
            newNode->next = head;
            head = newNode;
        }
    }
    
    void addAtTail(int val) {
        ListNode* newNode = new ListNode(val);

        if(head == NULL) {
            head = newNode;
            tail = newNode;
        }
        else {
            ListNode* temp = head;

            while(temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newNode;
            tail = newNode;
        }
    }
    
    void addAtIndex(int index, int val) {
        if(index < 0)
            return;

        if(index == 0) {
            addAtHead(val);
            return;
        }

        ListNode* temp = head;
        count = 0;

        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        if(index > count)
            return;

        temp = head;
        count = 0;

        while(count != index - 1) {
            temp = temp->next;
            count++;
        }

        ListNode* newNode = new ListNode(val);

        ListNode* prev = temp->next;
        temp->next = newNode;
        newNode->next = prev;

        if(newNode->next == NULL)
            tail = newNode;
    }
    
    void deleteAtIndex(int index) {
        if(head == NULL || index < 0)
            return;

        if(index == 0) {
            ListNode* prev = head;
            head = head->next;

            delete prev;

            if(head == NULL)
                tail = NULL;

            return;
        }

        ListNode* temp = head;
        count = 0;

        while(temp != NULL) {
            count++;
            temp = temp->next;
        }

        if(index >= count)
            return;

        temp = head;
        count = 0;

        while(count != index - 1) {
            temp = temp->next;
            count++;
        }

        ListNode* prev = temp->next;
        temp->next = prev->next;

        if(temp->next == NULL)
            tail = temp;

        delete prev;
    }
};
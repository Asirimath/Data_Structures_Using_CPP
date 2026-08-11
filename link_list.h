#ifndef LINK_LIST
#define LINK_LIST

class intSLLnode{

 
  public:
        intSLLnode *next;
        int info;

        intSLLnode(){
         next=0;
        }

        intSLLnode(int el, intSLLnode *ptr=0){
         next=ptr;
         info=el;
        }

};


class intSLlist{
    
    private:
      intSLLnode *head, *tail;


    public:
      intSLlist() {
        head=tail=0;
      }

      ~intSLlist();  
      
      int isempty(){
        return head==0;
      }
        void addToHead(int);
        void addToTail(int);
        int deleteFromHead(); // delete the head and return its info;
        int deleteFromTail(); // delete the tail and return its info;
        void deleteNode(int);

};

#endif


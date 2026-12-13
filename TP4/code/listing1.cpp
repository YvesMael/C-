CFile fifo;
CPile lifo;
int i;

fifo < 0 < 1;				// empile 0 puis 1 
fifo > i;						// depile dans i
cout << "file (" << fifo.GetSize() << ") : " << i << endl;

lifo < 0 < 1;				// empile 0 puis 1 
lifo > i;						// depile dans i
cout << "pile (" << lifo.GetSize() << ") : " << i << endl;

// CFile fifo;
    // CPile lifo;
    // int i;
    // int j;

    // for(int k=0; k<15; k++){
    //     fifo < k;
    // }
    // cout << "file (" << fifo.GetSize() << ")" << endl;
    // fifo < 29;
    // cout << "file (" << fifo.GetSize() << ")" << endl;
    // fifo > i;						// depile dans i
    // cout << "file (" << fifo.GetSize() << ") : " << i << endl;
    // fifo < 30;
    // cout << "file (" << fifo.GetSize() << ")" << endl;
    // fifo > j;						// depile dans i
    // cout << "file (" << fifo.GetSize() << ") : " << j << endl;
    // while(fifo.GetSize()>0){
    //     fifo > i;						// depile dans i
    //     cout << "file (" << fifo.GetSize() << ") : " << i << endl;
    // }
    // lifo < 0 < 1;				// empile 0 puis 1 
    // lifo > i;						// depile dans i
    // cout << "pile (" << lifo.GetSize() << ") : " << i << endl;

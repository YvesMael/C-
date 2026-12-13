CMatrix m;

cout << m(1,2) << endl;
m(1,2)=3;
cout << m(1,2) << endl;

cout << m << endl;

const CMatrix &r=m;
cout << m(1,2) << endl;
cout << r << endl;

int main()
{
    cout << "--- 1 ---" << endl;
    CMatrix cm1;

    cout << "--- 2 ---" << endl;
    CMatrix cm2;

    cout << "--- Affectation par recopie ---" << endl;
    cm2 = cm1;

    cout << "--- Affectation foncteur lvalue ---" << endl;
    cm2(1, 2) = 3;

    cout << "--- Affectation foncteur rvalue ---" << endl;
    int x = cm2(1, 2);

    cout << "--- Affectation foncteur rvalue constante ---" << endl;
    const CMatrix cm3;
    int y = cm3(1, 2);

	return(0);
}

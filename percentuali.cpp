#include <iostream>
#include <string>
#include <cmath>

using namespace std;
int main()
{
    cout << "Vuoi calcolare uno sconto o una percentuale?" << endl;
    string scpe;
    cin >> scpe;
    if (scpe == "percentuale")
    {
        string cosa;
        cout << "Cos è che ti manca?(tasso, totale, parte)" << endl;
        cin >> cosa;
        if (cosa == "tasso")
        {
            float parte;
            float totale;
            cout << "inserisci il valore del numero intero" << endl;
            cin >> totale;
            cout << "inserisci il valore della parte (numero intero a cui e stato applicato la percentuale)" << endl;
            cin >> parte;
            cout << "il tasso percentuale è ";
            cout << parte * 100 / totale << endl;
            
        }
        if (cosa == "totale")
        {
            float parte;
            float tasso_percentuale;
            cout << "inserisci il valore della parte" << endl;
            cin >> parte;
            cout << "inserisci il valore del tasso percentuale" << endl;
            cin >> tasso_percentuale;
            cout << "il valore del totale è ";
            cout << 100 * parte / tasso_percentuale << endl;

        }
        if (cosa == "parte")
        {
            float totale;
            float tasso_percentuale;
            cout << "inserisci il valore del totale " << endl;
            cin >> totale;
            cout << "inserisci il valore del tasso_percentuale" << endl;
            cin >> tasso_percentuale;
            cout << "il valore del numero intero a cui e stato applicato la percentuale è ";
            cout << tasso_percentuale * totale / 100 << endl;
        }
    }
    if (scpe == "sconto")
    {
        string cosa;
        cout << "cosa vuoi calcolare? (tasso, sconto, listino)" << endl;
        cin >> cosa;
        if (cosa == "tasso")
        {
            float sconto;
            float listino;
            cout << "inserisci il valore dello sconto" << endl;
            cin >> sconto;
            cout << "inserisci il valore del prezzo di listino" << endl;
            cin >> listino;
            cout << "il valore del tasso è ";
            cout << sconto * 100 / listino << endl;
        }
        if (cosa == "sconto")
        {
            float listino;
            float tasso;
            cout << "inserisci il valore del prezzo di listino" << endl;
            cin >> listino;
            cout << "inserisci il valore del tasso di sconto" << endl;
            cin >> tasso;
            cout << "il valore dello sconto in euro e ";
            cout << tasso * listino / 100 << endl;

        }
        if (cosa == "listino")
        {
            float tasso;
            float sconto;
            cout << "inserisci il valore del tasso di sconto " << endl;
            cin >> tasso;
            cout << "inserisci il valore dello sconto in euro " << endl;
            cin >> sconto;
            cout << "il valore del prezzo di listino è ";
            cout << sconto * 100 / tasso << endl;
        }
    }
    return 0;
}
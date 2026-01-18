#include <iostream>
using namespace std;

#include "Krankenhaus.h"

int main()
{
    try
    {
        Krankenhaus kl_esslingen = Krankenhaus("Klinikum Esslingen", 100);
        Patient *markus = new Patient("Markus");
        kl_esslingen.liefereEin(markus);
        kl_esslingen.gebePatientenAus();
        markus->definiereDiagnose("Blinddarm");
        if (markus->behandeln("Blinddarmoperation"))
        {
            kl_esslingen.entlasse(markus->gebeIdZurueck());
        }
    }
    catch(exception &e){
        cout << e.what() << endl;
    }
    catch(...){
        cout << "Unbekannter Fehler aufgetreten." << endl;
    }

    return 0;
};
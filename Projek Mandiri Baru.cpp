#include<iostream>
#include<conio.h>
#include<windows.h>
#include<thread>
using namespace std;

bool bukti_email (string const &email, string const &ending)
{
    if (email.length() > ending.length())
        return (0 == email.compare (email.length() - ending.length(), ending.length(), ending));
    else return false;
}

bool bukti_nomor (string const &awal, string const &nomor)
{
    if (nomor.length() >= awal.length())
        return (nomor.substr(0, awal.length()) == awal);
    else return false;
}

void pilihOhRide()
{
    cout<<"Oh-Ride"<<endl;
}

void pilihOhSend()
{
    cout<<"Oh-Send"<<endl;
}

void pilihOhFood()
{
    cout<<"Oh-Food"<<endl;
}

int main()
{
    signin :
    cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
    cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
    cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
    cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
    cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
    cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
    cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";

    string nama, email, nomor;
    cout<<"[SIGN IN]"<<endl;

    masukkanNama :
    cout<<"Nama akun (Masukkan setidaknya 7 karakter) : ";
    cin>>nama;

    int panjang_nama = 0, i;

    for(i = 0; ; i++)
    {
        panjang_nama++;
        if(nama[i] == '\0')
            break;
    }

    if(panjang_nama < 7)
    {
        cout<<"Nama yang Anda masukkan tidak valid, masukkan setidaknya tujuh karakter."<<endl;
        this_thread::sleep_for(1s);
        system("cls");
        cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
        cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
        cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
        cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
        cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
        cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
        cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
        cout<<"[SIGN IN]"<<endl;
        goto masukkanNama;
    }

    masukkanNomor :
    cout<<"Nomor (Masukkan '+628xxxxxxxxx' atau '08xxxxxxxxx') : ";
    cin>>nomor;

    int cekNomor, panjang_nomor = 0;
    string awalNomor = "08", alternatifNomor = "+62";
    bool periksaNomor, cekAngka = true;

    for(i = 0; i < nomor.length(); i++)
    {
        if(nomor[i] == '+')
        {
            if(i == 0) cout<<"";
            else
            {
                cekAngka = false;
                break;
            }
        }
        else if(!isdigit(nomor[i]))
        {
            cekAngka = false;
            break;
        }
        else cekAngka = true;
    }

    if(cekAngka == true)
    {
        if(periksaNomor = bukti_nomor(alternatifNomor, nomor))
        {
            if(nomor.length() >= 13 && nomor.length() < 15)
            {
                cout<<"";
            }
            else
            {
                cout<<"Nomor yang Anda masukkan tidak valid, masukkan 12-13 digit nomor apabila Anda menggunakan awalan '+62'."<<endl;
                this_thread::sleep_for(1s);
                system("cls");
                cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
                cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
                cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
                cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
                cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
                cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
                cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
                cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
                cout<<"[SIGN IN]"<<endl;
                goto masukkanNomor;
            }
        }
        else if(periksaNomor = bukti_nomor(awalNomor, nomor))
        {
            if(nomor.length() >= 11  && nomor.length() < 13)
            {
                cout<<"";
            }
            else
            {
                cout<<"Nomor yang Anda masukkan tidak valid, masukkan 11-12 digit nomor apabila Anda menggunakan awalan '08'."<<endl;
                this_thread::sleep_for(1s);
                system("cls");
                cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
                cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
                cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
                cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
                cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
                cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
                cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
                cout<<"[SIGN IN]"<<endl;
                cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
                goto masukkanNomor;
            }
        }
        else
        {
            cout<<"Nomor yang Anda masukkan tidak valid, nomor harus diawali '+62...' atau '08...'"<<endl;
            this_thread::sleep_for(1s);
            system("cls");
            cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
            cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
            cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
            cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
            cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
            cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
            cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
            cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
            cout<<"[SIGN IN]"<<endl;
            goto masukkanNomor;
        }
    }
    else
    {
        cout<<"Pastikan input yang Anda masukkan hanya berisi nomor."<<endl;
        this_thread::sleep_for(1s);
        system("cls");
        cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
        cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
        cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
        cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
        cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
        cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
        cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
        cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
        cout<<"[SIGN IN]"<<endl;
        goto masukkanNomor;
    }

    masukkanEmail :
    cout<<"Email (Masukkan xxx@gmail.com) : ";
    cin>>email;

    string akhirEmail = "@gmail.com";

    if(bukti_email (email, akhirEmail))
        cout<<"";
    else
    {
        cout<<"Email yang Anda masukkan tidak valid, silakan coba lagi!"<<endl;
        this_thread::sleep_for(1s);
        system("cls");
        cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
        cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
        cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
        cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
        cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
        cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
        cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
        cout<<"[SIGN IN]"<<endl;
        cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
        cout<<"Nomor (Masukkan '+628xxxxxxxxx' atau '08xxxxxxxxx') : "<<nomor<<endl;
        goto masukkanEmail;
    }

    masukkanPassword :
	cout<<"Password : ";

	char password[32], pass;
	int banyak = 0;

	//input bisa tampil sebagai '*'
	for(int i = 0; ; )
    {
        pass = getch();
		if((pass >= 'a' && pass <= 'z') || (pass >= 'A' && pass <= 'Z') || (pass >= '0' && pass <= '9')) //input angka atau huruf
		{
			password[i] = pass;
			i++;
			cout<<"*";
			banyak++;
		}
		else if(pass == '\b' && i >= 1) //kalau ngapus
		{
			cout<<"\b \b";
			i--;
			banyak--;
		}
		else if(pass == '\r') //kalau ditekan enter
		{
			password[i] = '\0'; //mengakhiri string
			break; //keluar dari loop
		}
		else
		{
		    cout<<"Password hanya bisa berisi huruf dan angka."<<endl;
		    this_thread::sleep_for(1s);
            system("cls");
            cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
            cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
            cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
            cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
            cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
            cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
            cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
            cout<<"[SIGN IN]"<<endl;
            cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
            cout<<"Nomor (Masukkan '+628xxxxxxxxx' atau '08xxxxxxxxx') : "<<nomor<<endl;
            cout<<"Email (Masukkan xxx@gmail.com) : "<<email<<endl;
            goto masukkanPassword;
		}
	}

	//cek panjang password
	if(banyak <= 5)
	{
		cout<<"Panjang password harus berisi setidaknya 6 karakter. Coba lagi!";
		this_thread::sleep_for(1s);
		system("cls");
		cout<<"\t##   ##  #######  ####       ####    #####   ##   ##  #######       ######   #####        #####    ##  ##       ##  #######  ### ###\n";
        cout<<"\t##   ##   ##   #   ##       ##  ##  ### ###  ### ###   ##   #      ## ## ## ### ###      ### ###   ##  ##       ##   ##   #   ## ##\n";
        cout<<"\t##   ##   ##       ##      ##       ##   ##  #######   ##             ##    ##   ##      ##   ##   ##  ##       ##   ##       ####\n";
        cout<<"\t## # ##   ####     ##      ##       ##   ##  ## # ##   ####           ##    ##   ##      ##   ##   ######       ##   ####     ###\n";
        cout<<"\t#######   ##       ##      ##       ##   ##  ##   ##   ##             ##    ##   ##      ##   ##   ##  ##  ##   ##   ##       ####\n";
        cout<<"\t### ###   ##   #   ##  ##   ##  ##  ### ###  ##   ##   ##   #         ##    ### ###      ### ###   ##  ##   ## ##    ##   #   ## ##\n";
        cout<<"\t##   ##  #######  #######    ####    #####   ### ###  #######        ####    #####        #####    ##  ##    ###    #######  ### ###\n";
        cout<<"[SIGN IN]"<<endl;
        cout<<"Nama akun (Masukkan setidaknya 7 karakter) : "<<nama<<endl;
        cout<<"Nomor (Masukkan '+628xxxxxxxxx' atau '08xxxxxxxxx') : "<<nomor<<endl;
        cout<<"Email (Masukkan xxx@gmail.com) : "<<email<<endl;
		goto masukkanPassword;
	}
	else
        cout<<"";

    //mengubah input2 ke bentuk string
    string kode1;

    for(i = 0; password[i] != '\0'; i++)
        kode1 += password[i];

    this_thread::sleep_for(1s);
    system("cls");

    login :

    cout<<"[Log In]"<<endl;

    string input1e, input1n;
    int opsiLogin;

    cout<<"Apakah Anda ingin masuk menggunakan :"<<endl;
    cout<<"1. Email (xxx@gmail.com)"<<endl;
    cout<<"2. Nomor (08xxxxxxxxxx atau +628xxxxxxxxxxx)"<<endl;
    cout<<"Pilihan : ";
    cin>>opsiLogin;

    int salahloginemail = 0, salahloginnomor = 0;

    system("cls");
    cout<<"[LOG IN]"<<endl;

    masukkanInput1 :
    if(opsiLogin == 1)
    {
        input1v1 :
        cout<<"Email (Masukkan xxx@gmail.com) : ";
        cin>>input1e;

        //memeriksa bentuk email
        if(bukti_email (input1e, akhirEmail))
            cout<<"";
        else
        {
            cout<<"Email yang Anda masukkan tidak valid, silakan coba lagi!"<<endl;
            this_thread::sleep_for(1s);
            system("cls");
            cout<<"[Log In]"<<endl;
            goto input1v1;
        }
        if(input1e != email)
        {
            if(salahloginemail < 3)
            {
                salahloginemail++;
                cout<<"Nomor yang Anda masukkan tidak sesuai, silakan coba lagi."<<endl;
                this_thread::sleep_for(1s);
                system("cls");
                cout<<"[LOG IN]"<<endl;
                goto input1v1;
            }
            else if(salahloginemail == 3)
            {
                int pilihan;
                salahloginemail = 0;
                cout<<"Anda sudah memasukkan email yang salah sebanyak tiga kali, silakan tuggu beberapa saat sebelum mencoba lagi."<<endl;
                this_thread::sleep_for(10s);
                cout<<endl;
                cout<<"Apakah Anda ingin mencoba lagi dengan email atau dengan nomor?"<<endl;
                cout<<"1. Saya mau mencoba lagi dengan email"<<endl;
                cout<<"2. Saya ingin mencoba dengan nomor!"<<endl;
                cout<<"Pilihan = ";
                cin>>pilihan;
                if(pilihan == 1)
                    opsiLogin = 1;
                else if(pilihan == 2)
                    opsiLogin = 2;
                system("cls");
                cout<<"[LOG IN]"<<endl;
                goto masukkanInput1;
            }
        }
    }
    else if(opsiLogin == 2)
    {
        input1v2 :
        cout<<"Nomor (Masukkan '+628xxxxxxxxx' atau '08xxxxxxxxx') : ";
        cin>>input1n;

        int cakInput1, panjang_input1 = 0;
        bool periksaInput1, cekAngka1 = true;

        for(i = 0; i < input1n.length(); i++)
        {
            if(input1n[i] == '+')
            {
                if(i == 0) cout<<"";
                else
                {
                    cekAngka1 = false;
                    break;
                }
            }
            else if(!isdigit(input1n[i]))
            {
                cekAngka1 = false;
                break;
            }
            else cekAngka1 = true;
        }

        if(cekAngka1 == true)
        {
            if(periksaInput1 = bukti_nomor(alternatifNomor, input1n))
            {
                if(input1n.length() >= 13 && input1n.length() < 15)
                {
                    cout<<"";
                }
                else
                {
                    cout<<"Nomor yang Anda masukkan tidak valid, masukkan 12-13 digit nomor apabila Anda menggunakan awalan '+62'."<<endl;
                    this_thread::sleep_for(1s);
                    system("cls");
                    cout<<"[LOG IN]"<<endl;
                    goto input1v2;
                }
            }
            else if(periksaInput1 = bukti_nomor(awalNomor, input1n))
            {
                if(input1n.length() >= 11  && input1n.length() < 13)
                {
                    cout<<"";
                }
                else
                {
                    cout<<"Nomor yang Anda masukkan tidak valid, masukkan 11-12 digit nomor apabila Anda menggunakan awalan '08'."<<endl;
                    this_thread::sleep_for(1s);
                    system("cls");
                    cout<<"[LOG IN]"<<endl;
                    goto input1v2;
                }
            }
            else
            {
                cout<<"Nomor yang Anda masukkan tidak valid, nomor harus diawali '+62...' atau '08...'"<<endl;
                this_thread::sleep_for(1s);
                system("cls");
                cout<<"[LOG IN]"<<endl;
                goto input1v2;
            }
        }
        else
        {
            cout<<"Pastikan input yang Anda masukkan hanya berisi nomor."<<endl;
            this_thread::sleep_for(1s);
            system("cls");
            cout<<"[LOG IN]"<<endl;
            goto input1v2;
        }
        if(input1n != nomor)
        {
            if(salahloginnomor < 3)
            {
                salahloginnomor++;
                cout<<"Nomor yang Anda masukkan tidak sesuai, silakan coba lagi."<<endl;
                this_thread::sleep_for(1s);
                system("cls");
                cout<<"[LOG IN]"<<endl;
                goto input1v2;
            }
            else if(salahloginnomor == 3)
            {
                int pilihan;
                salahloginnomor = 0;
                cout<<"Anda sudah memasukkan nomor yang salah sebanyak tiga kali, silakan tuggu beberapa saat sebelum mencoba lagi."<<endl;
                this_thread::sleep_for(10s);
                cout<<endl;
                cout<<"Apakah Anda ingin mencoba lagi dengan nomor atau dengan email?"<<endl;
                cout<<"1. Saya mau mencoba lagi dengan nomor"<<endl;
                cout<<"2. Saya ingin mencoba dengan email!"<<endl;
                cout<<"Pilihan = ";
                cin>>pilihan;
                if(pilihan == 1)
                    opsiLogin = 2;
                else if(pilihan == 2)
                    opsiLogin = 1;
                system("cls");
                cout<<"[LOG IN]"<<endl;
                goto masukkanInput1;
            }
        }
    }
    else
    {
        cout<<"Pilihan yang Anda masukkan tidak ada dalam opsi, silakan coba lagi!"<<endl;
        this_thread::sleep_for(1s);
        system("cls");
        goto login;
    }

    int salahloginpass = 0, hitung = 0;
    char input2[32], kedua;

    masukkanInput2 :
	cout<<"Password : ";

	//input bisa tampil sebagai '*'
	for(i = 0; ; )
    {
        kedua = getch();
		if((kedua >= 'a' && kedua <= 'z') || (kedua >= 'A' && kedua <= 'Z') || (kedua >= '0' && kedua <= '9')) //input angka atau huruf
		{
			input2[i] = kedua;
			i++;
			cout<<"*";
			hitung++;
		}
		else if(kedua == '\b' && i >= 1) //kalau ngapus
		{
			cout<<"\b \b";
			i--;
			hitung--;
		}
		else if(kedua == '\r') //kalau ditekan enter
		{
			input2[i] = '\0'; //mengakhiri string
			break; //keluar dari loop
		}
		else
		{
		    cout<<"Password hanya bisa berisi huruf dan angka."<<endl;
		    this_thread::sleep_for(1s);
            system("cls");
            if(opsiLogin == 1)
            {
                cout<<"[LOG IN]"<<endl;
                cout<<"Email (Masukkan xxx@gmail.com) : "<<input1e<<endl;
            }
            else if(opsiLogin == 2)
            {
                cout<<"[LOG IN]"<<endl;
                cout<<"Nomor (Masukkan '+628xxxxxxxxx' atau '08xxxxxxxxx') : "<<input1n<<endl;
            }
            goto masukkanInput2;
		}
	}

	//cek panjang password
	if(hitung <= 5)
	{
		cout<<"Panjang password harus berisi setidaknya 6 karakter. Coba lagi!";
		this_thread::sleep_for(1s);
		system("cls");
		goto masukkanInput2;
	}
	else
        cout<<"";

    //mengubah input2 ke bentuk string
    string kode2;

    for(i = 0; input2[i] != '\0'; i++)
        kode2 += input2[i];

    if(kode2 != kode1)
    {
        if(salahloginpass < 3)
        {
            cout<<"Password tidak tepat, coba lagi!"<<endl;
            this_thread::sleep_for(1s);
            system("cls");
            goto masukkanInput2;
        }
        else if(salahloginpass == 3)
        {
            salahloginpass = 0;
            cout<<"Anda sudah memasukkan password yang salah sebanyak tiga kali, silakan tunggu beberapa saat sebelum mencoba lagi."<<endl;
            this_thread::sleep_for(10s);
            system("cls");
            goto masukkanInput2;
        }
    }

    int pilihanSub;

    do
    {
        system("cls");
        cout<<"Selamat datang di Oh-Jek, "<<nama<<"!"<<endl;
        cout<<"Kamu mau ngapain hari ini?"<<endl;
        cout<<endl;
        cout<<"\tPilihan : "<<endl;
        cout<<"\t=================\n";
        cout<<"\t1. Oh-Ride"<<endl;
        cout<<"\t2. Oh-Food"<<endl;
        cout<<"\t3. Oh-Send"<<endl;
        cout<<"\t4. Log Out"<<endl;
        cout<<"\t5. Tutup Aplikasi"<<endl;
        cout<<"\tPilihan : ";
        cin>>pilihanSub;

        if(pilihanSub == 1)
        {
            pilihOhRide();
        }
        else if(pilihanSub == 2)
        {
            pilihOhFood();
        }
        else if(pilihanSub == 3)
        {
            pilihOhSend();
        }
        else if(pilihanSub == 4)
            goto login;
        else if(pilihanSub == 5)
            cout<<"";
    }
    while(pilihanSub != 5);
}

#include <iostream>
#include <cmath>
#include <stdlib.h>
#include <chrono>
#include <boost/filesystem/operations.hpp>
#include <boost/filesystem/path.hpp>
#include <ctime>
#include <conio.h>
#include <iomanip>
#include <unistd.h>
#include <fstream>
#include <string>
//#include "json.hpp"
using namespace std;
//using json = nlohmann::json

void acak(){
	int panjang;
	string tingkatkeamananpasswordacak;
	const char alphanum[] = "abcdefghijklmnopqrstuvwxyz0123456789";
	int string_panjang = sizeof(alphanum);
	cout << "Masukan Panjang Pw = " ;
	cin >> panjang;
	srand(time(0));
	
	
	cout << "Generated Password :" ;
	for(int i = 0;i < panjang; i++){
		cout << alphanum[rand() % string_panjang];
	}
	cout << endl;
	
	if (panjang < 3){
		tingkatkeamananpasswordacak = "━━ 2%";
	}else if (panjang < 5){
		tingkatkeamananpasswordacak = "━━━ 3%";
	}else if (panjang < 7){
		tingkatkeamananpasswordacak = "━━━━━ 5%";
	}else if (panjang < 8){
		tingkatkeamananpasswordacak = "━━━━━━━ 7%";
	}else if (panjang < 10){
		tingkatkeamananpasswordacak = "━━━━━━━━━ 9%";
	}else if (panjang < 15){
		tingkatkeamananpasswordacak = "━━━━━━━━━━━━ 10%+";
	}else {
		tingkatkeamananpasswordacak = "[Password Akurat]";
	}
	
	cout << "Tingkat Keamanan : "<< tingkatkeamananpasswordacak  << endl;
	cout << endl;
}
void readtxt(){
	system("cls");
	const int MAKS = 80;
	char penyangga [MAKS+1];
	
	ifstream bukafile ("vers.txt");
	
	while (bukafile){ //Baca seluruh data
		bukafile.getline (penyangga,MAKS);
		cout << penyangga << endl;
	}
	
	cout << endl << "==========[INFO]=========\nJika tidak muncul, maka kamu tidak punya format nya\n\n" << endl;
	bukafile.close();
	getch();
}
void looping(){
	system("cls");
	int akhir_loop ,awal_loop, text_int;
	string text_str;
	
	text_int = (rand() % 4 ) + 1 ;
	srand(time(0));

	switch ( text_int ){
		case 1 :
		text_str = "Berhasil !";
		break;
		
		case 2 :
		text_str = "Done";
		break;
		
		case 3 :
		text_str = "Coba ulang, Failed To conttact {'" ;
		break;
		
		case 4 :
		text_str = "Terkirim" ;
		break;
	}

	cout << "Dari =" ;
	cin >> awal_loop;
	
	cout << "Sampai =";
	cin >> akhir_loop;
	for(int y = awal_loop; y <= akhir_loop ; y++){
		system("cls");
		cout << "[" << awal_loop << " - " << y << "] " << text_str << endl;
	}
	
	if (awal_loop > akhir_loop){
		cout << "Masa Iyah bang " << awal_loop << " Lebih dari " << akhir_loop << " Beliau ini Kadang Kocak hahaha " << endl;
	}
	
}

void lempar_dadu(){
	int player,enemy, pilihan_dadu;
	string hasil_lempardadu, curhat_enemy;
	
	player = (rand() % 6) + 1 ;
	enemy = (rand() % 6) + 1 ; 
	
	system("cls");
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "1. Lempar dadu " ;
	cin >> pilihan_dadu;
	if (player > enemy) {
		hasil_lempardadu = "Kamu Win" ;
		curhat_enemy = "<enemy> ah, Tidak aku kalah";
	}else if (player < enemy) {
		hasil_lempardadu = "Kamu kalah :(";
		curhat_enemy = "<enemy> maaf yah, hehehe";
	}else {
		hasil_lempardadu = "Kamu dengan enemy SERI :p";
		curhat_enemy = "<enemy> hahaha, ayo main lagi!";
	}
	
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "Player = " << player << endl;
	cout << "Enemy = " << enemy << endl;
	cout << endl;
	cout << "Hasil : " << hasil_lempardadu << endl;
	cout << curhat_enemy << endl;
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
}
void password_make_a_request() {
	string make_request, hasil_pw_request;
	int penampungsm, penampungsm2, penampungsm3;
	
	cout << "{Bot} - Bot akan Merequest di bawah ini" << endl;
	cout << "| 1 blablabla123 " << endl;
	cout << "| 2 blabla123456" << endl;
	cout << "| 3 blablabla " << endl;
	cout << "| Masukan Number -> ";
	cin >> make_request;
	
	penampungsm = (rand() % 10) + 1; 
	penampungsm2 = (rand() % 10) + 1; 
	penampungsm3 = (rand() % 10) + 1;
	
	if (make_request == "1" ){
		if (hasil_pw_request.find("123")){
		switch (penampungsm){
		
		case 1 :
		make_request = "lala123" ;
		break;
		
		case 2 :
		make_request = "miminganteng123";
		break;
		
		case 3 :
		make_request = "halo123" ;
		break;
		
		case 4 :
		make_request = "ibaganteng123" ;
		break;
		
		case 5 :
		make_request = "ibajelek123" ;
		break;
		
		case 6 :
		make_request = "makanbang123" ;
		break;
		
		case 7 :
		make_request = "kuntull123" ;
		break;
		
		case 8 :
		make_request = "fifae123" ;
		break;
		
		case 9 :
		make_request = "rahmat123" ;
		break;
		
		case 10 :
		make_request = "tiktok123" ;
		break;
	}
	}
	}else if (make_request == "2"){
		if (hasil_pw_request.find("123456")) {
		switch (penampungsm2){
		
		case 1 :
		make_request = "KurangBisa123456" ;
		break;
		
		case 2 :
		make_request = "mikecraft123456";
		break;
		
		case 3 :
		make_request = "SudahAktiv123456" ;
		break;
		
		case 4 :
		make_request = "lela123456" ;
		break;
		
		case 5 :
		make_request = "raracantiq123456" ;
		break;
		
		case 6 :
		make_request = "araxyz123456" ;
		break;
		
		case 7 :
		make_request = "awaldoa123456" ;
		break;
		
		case 8 :
		make_request = "farelganteng123456" ;
		break;
		
		case 9 :
		make_request = "sukamalam123456" ;
		break;
		
		case 10 :
		make_request = "cewetiktok123456" ;
		break;
	}
	}
	}else if (make_request == "3"){
		switch (penampungsm2){
			
			case 1 :
			make_request = "KurangTau" ;
			break;
			
			case 2 :
			make_request = "Minecraft";
			break;
			
			case 3 :
			make_request = "grafity" ;
			break;
			
			case 4 :
			make_request = "nisasayngqu" ;
			break;
			
			case 5 :
			make_request = "masdono" ;
			break;
			
			case 6 :
			make_request = "DianxyzT" ;
			break;
			
			case 7 :
			make_request = "Doaselamat" ;
			break;
			
			case 8 :
			make_request = "sayajeleq" ;
			break;
			
			case 9 :
			make_request = "mimingrup" ;
			break;
			
			case 10 :
			make_request = "trumin" ;
			break;
		}
	}
	
	
	cout << "Scan Pw = " << make_request << endl;
}
void name_make_a_request() {
	int name_requests_random_int, name_requests_random_int2,name_requests;
	string name_output_requests, back_in_name_requests;
	do {
	system("cls");
	cout << "Type Name for Facebook and Insta, Your input number one or two?" << endl;
	cout << "1. an" << endl;
	cout << "2. ki" << endl;
	cout << "Enter The Number = "; 
	cin >> name_requests;
	
	name_requests_random_int = (rand() % 5) + 1;
	name_requests_random_int2 = (rand() % 5) + 1;
	
	if (name_requests == 1){
		switch (name_requests_random_int) {
			case 1 :
			name_output_requests = "Revan_Ganteng";
			break;
			
			case 2 :
			name_output_requests = "Evan_kece";
			break;
			
			case 3 :
			name_output_requests = "VanSaha?";
			break;
			
			case 4 :
			name_output_requests = "RevanEuy";
			break;
			
			case 5 :
			name_output_requests = "EvanAjhdh";
			break;
		}
	}else if (name_requests == 2){
		switch (name_requests_random_int2) {
			case 1 :
			name_output_requests = "IkiGans";
			break;
			
			case 2 :
			name_output_requests = "Pikri_kece";
			break;
			
			case 3 :
			name_output_requests = "ikicabull";
			break;
			
			case 4 :
			name_output_requests = "Iki_azekEuy";
			break;
			
			case 5 :
			name_output_requests = "PikriNaki";
			break;
		}
	}else {
		name_output_requests = "Chose name Input, You closed";
	}
	
	cout << "computing detect name same = " << name_output_requests << endl;
	
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "Press x To Play again in Here = " ;
	cin >> back_in_name_requests ;
	}while (back_in_name_requests == "x" or back_in_name_requests == "X");
	
}
void caculator(){
	int num1, num2, caculator;
	string operator_caculator;
	system("cls");
	cout << "Example of Operator = + / * - " << endl;
	cout << "Tuliskan di sini!" << endl;
	
	cout << "Enter initial Number = " ;
	cin >> num1;
	
	cout << "Enter final Number = " ;
	cin >> num2;
	
	cout << "Operator? " ;
	cin >> operator_caculator;
	
	if (operator_caculator == "+"){
		caculator = num1 + num2;
	}else if (operator_caculator == "/" or operator_caculator == ":"){
		caculator = num1 / num2;
	}else if (operator_caculator == "*" or operator_caculator == "x"){
		caculator = num1 * num2;
	}else if (operator_caculator == "-"){
		caculator = num1 + num2;
	}
	cout << "Perjumlahan : " << num1 << " " << operator_caculator << " " << num2 << " = " << caculator << endl;
	
	
}

void trust() {
	int keberuntungan;
	string yourname, girlfriend, status;
	srand(time(0));
	keberuntungan = (rand() % 100) + 1;
	
	cout << "===================" << endl;
	cout << "Enter Name Not space, use _ " << endl;
	cout << "Your name : ";
	cin >> yourname;
	cout << "Your Partner's name : " ;
	cin >> girlfriend;
	
	cout << endl;
	
	cout << yourname << " Dengan " << girlfriend << endl;
	sleep(1);
	
	if ( keberuntungan <= 10 ) {
		status = "I'm sorry but that's how it is :(" ;
	}else if ( keberuntungan <= 30 ) {
		status = "it's okay bro, if you don't like it go away" ;
	}else if ( keberuntungan <= 50 ) {
		status = "mutual understanding for your relationship :)" ;
	}else if ( keberuntungan <= 70 ) {
		status = "keep it up, better than before" ;
	}else if ( keberuntungan <= 80 ) {
		status = "Your relationship is beyond romantic :D" ;
	}else if ( keberuntungan <= 100 ) {
		status = "wow did you expect that?, yes it's eternal love" ;
	}
	
	cout << "Your hear it " << keberuntungan << "%" << endl;
	cout << "Status meried = " << status << endl;
	
	
	
}

// =============================[ PERHITUNGAN AKAR KUADRAT ]=============================
double hitungAkar(double kd){
	return sqrt(kd);
}
void tampilAkar(double kd){
	double hasil_kd = hitungAkar(kd);
	cout << "akar kuadrat dari " << kd << " Adalah " << hasil_kd << endl;
}
void cl_kuadrat() {
	double kd;
	cout << "Akar kuadrat adalah : Di dalam matematika, akar kuadrat dari bilangan x sama dengan bilangan r sedemikian sehingga r² = x, atau, di dalam perkataan lain, bilangan r yang bila dikuadratkan sama dengan x. " << endl;
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "Angka : " ; cin >> kd;
	
	tampilAkar(kd);
	
}

enum hari{
	senin, selasa, rabu, kamis, jumat, sabtu, minggu
};

void jadwal_kh() {
	cout << "Hari Hanya bisa di ganti di dalam Code.. " << endl << endl; 
	hari sekarang, jadwal;
	
	sekarang = selasa;
	jadwal = senin;
	
	int selisih = jadwal - sekarang;
	
	if (sekarang < jadwal) {
		cout << "Jadwal Adalah " << selisih << " hari lagi" << endl;
	} else if ( sekarang > jadwal ) {
		cout << "Jadwal Adalah " << selisih*-1 << " Yang lalu" << endl;
	} else {
		cout << "Jadwal Adalah Hari ini" << endl;
	}
 	       

	
}

void bjorka() {
	string vocky_nama, tt, kota, kthi;
	double cek;
	
	srand(time(0));
	cek = (rand() % 50000) + 1;
	
	tt = "(Tidak di Ketahui!)";
	kota = "(Tidak di Ketahui!)";
	kthi = "Tidak di Ketahui!";
	
	
	
	cout << "Masukan nama :~ " ;
	cin >> vocky_nama;
	
	if (vocky_nama == "Revan" or vocky_nama == "revan" or vocky_nama == "evan") {
		tt = "Gerudug";
		kota = "Tanggerang";
		kthi = "Di Ketahui !";
	}else if (vocky_nama == "Fahri" or vocky_nama == "fahri" or vocky_nama == "faisal" or vocky_nama == "ri") {
		tt = "Rajeg City";
		kota = "Rajeg Timur";
		kthi = "Di Ketahui !";
	}
	
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "Kota di " << kota << endl;
	cout << "Pusat Tempat Tinggal " << vocky_nama << " di " << tt << endl;
	cout << "Program ' " << kthi << " ' " << endl;
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "Ada " << cek << " Kata di Media" << endl;
	
}

double hitungR(double cels) {
	double r = cels * 4 / 5;
	return r;
}

double hitungK(double cels) {
	double k = cels + 273;
	return k;
}

double hitungF(double cels) {
	double f = (cels * 9 / 5) + 32;
	return f;
}

void tampilKonversi(double cels) {
	double r, k, f;
	
	r = hitungR(cels);
	k = hitungK(cels);
	f = hitungF(cels);
	
	cout << cels << " ~Derajat Celsius = " << endl;
	cout << r << " ~Derajat Reamur" << endl;
	cout << k << " ~Derakat Kelvin" << endl;
	cout << f << " ~derajat farensheit" << endl;
}
void suhu() {
	double cels, r, k, f;
	
	cout << "Konversi suhu" << endl;
	cout << "Masukan Suhu celcius : " ; 
	cin >> cels;
	
	tampilKonversi(cels);
}

void jjarray() {
	string array[] = {"fahri", "repan", "gibran", "ian febrian", "aji", "pikri / pikdon", "dafa", "aras", "Ridho", "Akmal", "Romy", "aria", "Fadil", "Mujib", "Iki"}, info;
	int lenght = sizeof(array)/sizeof(*array);
	
	int index;
	cout << "List Index :" << endl;
	for ( int a = 0; a < lenght; a++ ){
		cout << " " << a << "-" << array[a] << ",";
		cout << endl;
	}
	cout << "Pilih index ke-" ; cin >> index;
	
	for (int b = 0; b < 1; b++) {
		if ( index >= lenght ){
			cout << "Gagal memilih index-" << index << endl;
		}
	}
	
	cout << "Anda Memilih index " << index << " Yaitu " << array[index] << endl;;
	
	
}

void femalefaceid(){
	
}
void faceid(){
	string genitals, username, scanfaceid;
	cout << "User f/m: " ; cin >> genitals;
	cout << "Username: " ; cin >> username;
	sleep(2);
	// Cewek
	if (genitals == "f" or "female"){
		int facerandf;
		srand(time(0));
		facerandf = (rand() % 4) + 1;
		
		switch (facerandf) {
			case 1 :
			scanfaceid = "Cute";
			break;
			
			case 2 : 
			scanfaceid = "Beutiful !!";
			break;
			
			case 3 : 
			scanfaceid = "Bad :(";
			break;
			
			case 4 : 
			scanfaceid = "So Bad !!!";
			break;
		}
	}else {
		cout << "Try again !" << endl;
	}
	
	if (genitals == "m" or "male"){
		int facerandf;
		srand(time(0));
		facerandf = (rand() % 4) + 1;
		
		switch (facerandf) {
			case 1 :
			scanfaceid = "Cute";
			break;
			
			case 2 : 
			scanfaceid = "Cool !";
			break;
			
			case 3 : 
			scanfaceid = "Bad :(";
			break;
			
			case 4 : 
			scanfaceid = "So Bad !!!";
			break;
		}
	}else {
		cout << "Try again !" << endl;
	}
	
	cout << "________________________________________________" << endl;
	cout << "Nama : " << username << endl;
	sleep(1);
	cout << "Gender : " << genitals << endl;
	sleep(1);
	cout << "Face : " << scanfaceid << endl;
	
	
}
// =============================[ MAIN MENU PROGRAM ]=============================
int main(){
	//Baca File Json
	//std::ifstream input_file("custom.json");
	//json j;
	//input_file >> j;
	int pil;
	string nama = "Revan", back;
	//nama = ifstream bukafile ("vers.txt");
	time_t now = time(0);
	//tm structure
	tm *ltm = localtime(&now);
	
	do {
	system("cls");
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "Haloo " << nama << endl;
	cout << "Tahun : " << 1900 +  ltm -> tm_year << endl;
	cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━" << endl;
	cout << "1 Password Generator " << endl;
	cout << "2 Read File " << endl;
	cout << "3 Perulangan " << endl;
	cout << "4 Lempar dadu" << endl;
	cout << "5 Password Make a Request" << endl;
	cout << "6 Name a Make Request" << endl;
	cout << "7 Caculator" << endl;
	cout << "8 Sepersen Jodoh" << endl;
	cout << "9 Kuadrat" << endl;
	cout << "10 Atur jadwal" << endl;
	cout << "11 Bjorka Maps" << endl;
	cout << "12 Konversi Suhu" << endl;
	cout << "13 List Index" << endl;
	cout << "14 Face Id" << endl;
	cout << endl;
	cout << nama << "@localhost :~ " ;
	cin >> pil ;
	
	// =============================[ BAGIAN PILIHAN GANDA ]=============================
	switch ( pil ) {
		case 1 :
		acak();
		break;
		
		case 2 :
		readtxt();
		break;
		
		case 3 :
		looping();
		break;
		
		case 4 :
		lempar_dadu();
		break;
		
		case 5 :
		password_make_a_request();
		break;
		
		case 6 :
		name_make_a_request();
		break;
		
		case 7 :
		caculator();
		break;
		
		case 8 :
		trust();
		break;
		
		case 9 :
		cl_kuadrat();
		break ;
		
		case 10 :
		jadwal_kh();
		break ;
		
		case 11 :
		bjorka();
		break;
		
		case 12 :
		suhu();
		break;
		
		case 13 :
		jjarray();
		break;
		
		case 14 :
		faceid();
		break;
	}
	cout << "━━━━━━━━GOT OT OMHE━━━━━━━━" << endl;
	cout << "Press f to Home = " ;
	cin >> back;
	}while( back == "f" or back == "F" );
	if ( back.empty() ){
		back = "Null";
	}
	cout << endl;
	cout << "Good bye Brothah :D" << endl;
}
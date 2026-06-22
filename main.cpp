#include <QApplication>
#include <QWidget>
#include <QVBoxLayout>
#include <QLabel>
#include <QPushButton>
#include <QObject>
#include <QString>
int main (int argc, char* argv [])
{
	int count=0;
	QApplication a(argc, argv);
	QWidget window;
	window.setWindowTitle("QT Widgets Example");

	QVBoxLayout* layout = new QVBoxLayout(&window);

	QLabel* label = new QLabel ("0", &window);
	QPushButton* button = new QPushButton ("Increment", &window);

	window.setLayout(layout);

	layout->addWidget(label);
	layout->addWidget(button);
	
	QObject::connect (button, &QPushButton::clicked, [label,&count]() { label->setText(QString::number(++count)); });
	
	window.show();
	return a.exec();
	
}

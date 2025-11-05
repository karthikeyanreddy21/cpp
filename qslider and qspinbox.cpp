#include <QApplication>
#include <QWidget>
#include <QSlider>
#include <QSpinBox>
#include <QHBoxLayout>
int main(int argc, char *argv[])
{
 QApplication app(argc, argv);
 QWidget window;
 window.setWindowTitle("Slider and SpinBox Synchronization");
 // Create slider and spinbox
 QSlider *slider = new QSlider(Qt::Horizontal);
 QSpinBox *spinBox = new QSpinBox();
 // Set range
 slider->setRange(0, 100);
 spinBox->setRange(0, 100);
 // Connect signals and slots
 QObject::connect(slider, SIGNAL(valueChanged(int)), spinBox, SLOT(setValue(int)));
 QObject::connect(spinBox, SIGNAL(valueChanged(int)), slider, SLOT(setValue(int)));
 // Layout
 QHBoxLayout *layout = new QHBoxLayout;
 layout->addWidget(slider);
 layout->addWidget(spinBox);
 window.setLayout(layout);
 window.show();
 return app.exec();
}
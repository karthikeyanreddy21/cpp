#include <QApplication>
#include <QMainWindow>
#include <QTextEdit>
#include <QMenuBar>
#include <QFileDialog>
#include <QMessageBox>
#include <QFile>
#include <QTextStream>
class TextPad : public QMainWindow {
 Q_OBJECT
public:
 TextPad(QWidget *parent = nullptr) : QMainWindow(parent) {
 textEdit = new QTextEdit(this);
 setCentralWidget(textEdit);
 createMenus();
 setWindowTitle("Text Pad - Qt");
 resize(600, 400);
 }
private slots:
 void newFile() {
 textEdit->clear();
 }
 void openFile() {
 QString fileName = QFileDialog::getOpenFileName(this, "Open File");
 if (!fileName.isEmpty()) {
 QFile file(fileName);
 if (file.open(QIODevice::ReadOnly | QIODevice::Text)) {
 QTextStream in(&file);
 textEdit->setText(in.readAll());
 file.close();
 }
 }
 }
 void saveFile() {
 QString fileName = QFileDialog::getSaveFileName(this, "Save File");
 if (!fileName.isEmpty()) {
 QFile file(fileName);
 if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
 QTextStream out(&file);
 out << textEdit->toPlainText();
 file.close();
 }}}
 void exitApp() {
 QApplication::quit();}
 void cutText() {
 textEdit->cut();}
 void copyText() {
 textEdit->copy();}
 void pasteText() {
 textEdit->paste();}
 void clearText() {
 textEdit->clear();}
 void aboutApp() {
 QMessageBox::about(this, "About Text Pad",
 "This is a simple Text Pad application developed using Qt.");}
private:
 QTextEdit *textEdit;
 void createMenus() {
 QMenu *fileMenu = menuBar()->addMenu("File");
 fileMenu->addAction("New", this, &TextPad::newFile);
 fileMenu->addAction("Open", this, &TextPad::openFile);
 fileMenu->addAction("Save", this, &TextPad::saveFile);
 fileMenu->addAction("Exit", this, &TextPad::exitApp);
 QMenu *editMenu = menuBar()->addMenu("Edit");
 editMenu->addAction("Cut", this, &TextPad::cutText);
 editMenu->addAction("Copy", this, &TextPad::copyText);
 editMenu->addAction("Paste", this, &TextPad::pasteText);
 editMenu->addAction("Clear", this, &TextPad::clearText);
 QMenu *helpMenu = menuBar()->addMenu("Help");
 helpMenu->addAction("About", this, &TextPad::aboutApp);
 }};
int main(int argc, char *argv[]) {
 QApplication app(argc, argv);
 TextPad window;
 window.show();file.close();
 }
 }
 }
 void saveFile() {
 QString fileName = QFileDialog::getSaveFileName(this, "Save File");
 if (!fileName.isEmpty()) {
 QFile file(fileName);
 if (file.open(QIODevice::WriteOnly | QIODevice::Text)) {
 QTextStream out(&file);
 out << textEdit->toPlainText();
 file.close();
 }}}
 void exitApp() {
 QApplication::quit();}
 void cutText() {
 textEdit->cut();}
 void copyText() {
 textEdit->copy();}
 void pasteText() {
 textEdit->paste();}
 void clearText() {
 textEdit->clear();}
 void aboutApp() {
 QMessageBox::about(this, "About Text Pad",
 "This is a simple Text Pad application developed using Qt.");}
private:
 QTextEdit *textEdit;
 void createMenus() {
 QMenu *fileMenu = menuBar()->addMenu("File");
 fileMenu->addAction("New", this, &TextPad::newFile);
 fileMenu->addAction("Open", this, &TextPad::openFile);
 fileMenu->addAction("Save", this, &TextPad::saveFile);
 fileMenu->addAction("Exit", this, &TextPad::exitApp);
 QMenu *editMenu = menuBar()->addMenu("Edit");
 editMenu->addAction("Cut", this, &TextPad::cutText);
 editMenu->addAction("Copy", this, &TextPad::copyText);
 editMenu->addAction("Paste", this, &TextPad::pasteText);
 editMenu->addAction("Clear", this, &TextPad::clearText);
 QMenu *helpMenu = menuBar()->addMenu("Help");
 helpMenu->addAction("About", this, &TextPad::aboutApp);
 }
};
int main(int argc, char *argv[]) {
 QApplication app(argc, argv);
 TextPad window;
 window.show();
 return app.exec();
}

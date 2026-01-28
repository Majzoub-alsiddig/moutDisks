#include <iostream>
#include <string.h>

void mkd() {system("sudo mkdir -p /home/majzoub/Desktop/WD && echo 'File /home/majzoub/Desktop/WD created!'");}
void mke() {system("sudo mkdir -p /home/majzoub/Desktop/WE && echo 'File /home/majzoub/Desktop/WE created!'");}
void md() {system("sudo mount -t ntfs-3g -o remove_hiberfile /dev/nvme0n1p7 /home/majzoub/Desktop/WD && echo 'File Win D mounted!'");}
void me() {system("sudo mount -t ntfs-3g -o remove_hiberfile /dev/nvme0n1p4 /home/majzoub/Desktop/WE && echo 'File Win E mounted!'");}

int main(int argc, char * args[]) {

  std::cout << argc << " Commands will run...\n" << std::endl;
  if (argc == 1) {
    std::cout << "All Disks Will be mounted..." << std::endl;
    mkd(); mke(); md(); me();
  }
  for (int i = 1; i < argc; i++) {
      if ( std::string( args[i] ) ==  "maked" || std::string( args[i] ) ==  "mkd" ) mkd();
      else if ( std::string( args[i] ) ==  "makee" || std::string( args[i] ) ==  "mke" ) mke();
      else if ( std::string( args[i] ) ==  "mountd" || std::string( args[i] ) ==  "md" ) md();
      else if ( std::string( args[i] ) ==  "mounte" || std::string( args[i] ) ==  "me" ) me();
      else std::cout<< "Commands: (mkd, mke, md, me)" << std::endl;
  }
  return 0;
}

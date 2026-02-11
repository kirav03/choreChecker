using std::string;
#ifndef CH_H
#define CH_H

class chore {
private:
  // attributes
  string ch_type;
  string ch_name;
  string ch_description;
  
public:
  // constructor
  chore(string type, string name, string descr);
  chore();

  // setter
  void setChType(string type);
  void setChName(string name);
  void setChDescr(string descr);

  // getter
  string getChType();
  string getChName();
  string getChDescr();

  // methods
  void printInfo();

};

#endif

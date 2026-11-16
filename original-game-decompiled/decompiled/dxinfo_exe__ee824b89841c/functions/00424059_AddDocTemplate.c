
/* ==== CDocManager::AddDocTemplate @ 00424059 ==== 
 * signature: void __thiscall AddDocTemplate(CDocManager * this, CDocTemplate * param_1)
 * body: 00424059-004240da
 * note: Library Function - Single Match  public: virtual void __thiscall CDocManager::AddDocTemplate(class CDocTemplate *)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDocManager::AddDocTemplate(class CDocTemplate *)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocManager::AddDocTemplate(CDocManager *this,CDocTemplate *param_1)

{
  int *piVar1;
  code *pcVar2;
  int *local_8;
  
  if (param_1 == (CDocTemplate *)0x0) {
    if (DAT_0043be70 != (int *)0x0) {
      local_8 = (int *)DAT_0043be70[1];
      if (local_8 != (int *)0x0) {
        pcVar2 = *(code **)(*(int *)this + 0x14);
        do {
          piVar1 = local_8 + 2;
          local_8 = (int *)*local_8;
          (*pcVar2)(*piVar1);
        } while (local_8 != (int *)0x0);
      }
      if (DAT_0043be70 != (int *)0x0) {
        (**(code **)(*DAT_0043be70 + 4))(1);
      }
      DAT_0043be70 = (int *)0x0;
    }
    DAT_0043be68 = 0;
  }
  else {
    (**(code **)(*(int *)param_1 + 0x58))();
    FUN_0041606f(this + 4,param_1);
  }
  return;
}



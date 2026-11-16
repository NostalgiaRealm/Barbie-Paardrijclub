
/* ==== FUN_0042cf11 @ 0042cf11 ==== 
 * signature: undefined __thiscall FUN_0042cf11(void * this, LPCSTR param_1)
 * body: 0042cf11-0042cfbe
 */

void __thiscall FUN_0042cf11(void *this,LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = lstrcmpA(param_1,"pt");
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x10) = 3;
  }
  else {
    iVar1 = lstrcmpA(param_1,"p");
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x10) = 2;
    }
    else {
      iVar1 = lstrcmpA(param_1,"Unregister");
      if (iVar1 == 0) {
        *(undefined4 *)((int)this + 0x10) = 5;
      }
      else {
        iVar1 = lstrcmpA(param_1,"dde");
        if (iVar1 == 0) {
          AfxOleSetUserCtrl(0);
          *(undefined4 *)((int)this + 0x10) = 4;
        }
        else {
          iVar1 = lstrcmpA(param_1,"Embedding");
          if (iVar1 == 0) {
            AfxOleSetUserCtrl(0);
            *(undefined4 *)((int)this + 8) = 1;
          }
          else {
            iVar1 = lstrcmpA(param_1,"Automation");
            if (iVar1 != 0) {
              return;
            }
            AfxOleSetUserCtrl(0);
            *(undefined4 *)((int)this + 0xc) = 1;
          }
          *(undefined4 *)((int)this + 4) = 0;
        }
      }
    }
  }
  return;
}



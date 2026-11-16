
/* ==== FUN_00423a14 @ 00423a14 ==== 
 * signature: int __thiscall FUN_00423a14(void * this, undefined4 param_1, char * param_2)
 * body: 00423a14-00423a3f
 */

int __thiscall FUN_00423a14(void *this,undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0042368a(this,0);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = CStatusBar::SetPaneText(this,iVar1,param_2,1);
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}



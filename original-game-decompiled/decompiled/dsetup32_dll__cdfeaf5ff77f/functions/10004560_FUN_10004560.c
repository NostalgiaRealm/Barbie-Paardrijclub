
/* ==== FUN_10004560 @ 10004560 ==== 
 * signature: undefined4 __stdcall FUN_10004560(int * param_1)
 * body: 10004560-100045f9
 */

undefined4 FUN_10004560(int *param_1)

{
  int iVar1;
  char unaff_BL;
  LPSTR unaff_retaddr;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 local_2c [29];
  char cStack_f;
  char cStack_e;
  int iStack_4;
  
  uStack_34 = 0x2b;
  iStack_38 = *param_1 + 0x4e;
  RtlMoveMemory(local_2c);
  if (((((char)uStack_34 == ' ') && (unaff_BL == ' ')) && (cStack_f == '\n')) && (cStack_e == '$'))
  {
    uStack_34 = uStack_34 & 0xffffff00;
    lstrcpyA(unaff_retaddr,(LPCSTR)((int)&uStack_34 + 1));
    iVar1 = lstrcmpA((LPCSTR)&iStack_38,&DAT_10008740);
    if (iVar1 == 0) {
      iVar1 = FUN_10004520(iStack_4,&stack0xffffffd1);
      if (iVar1 != 0) {
        return 1;
      }
    }
    return 0;
  }
  return 0;
}



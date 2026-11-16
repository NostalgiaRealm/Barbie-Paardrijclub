
/* ==== FUN_0040543d @ 0040543d ==== 
 * signature: undefined __register FUN_0040543d(DWORD param_1, int * param_2)
 * body: 0040543d-0040543f
 */

void FUN_0040543d(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,aCStack_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 &&
         (((byte)aCStack_104[uVar1 - 1] < 0x21 || (aCStack_104[uVar1 - 1] == 0x2e))));
      uVar1 = uVar1 - 1) {
  }
  FUN_0040325c(param_2,(undefined4 *)aCStack_104,uVar1);
  return;
}



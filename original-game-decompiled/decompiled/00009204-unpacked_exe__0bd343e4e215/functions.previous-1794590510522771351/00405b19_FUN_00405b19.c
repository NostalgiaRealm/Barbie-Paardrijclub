
/* ==== FUN_00405b19 @ 00405b19 ==== 
 * signature: undefined __register FUN_00405b19(DWORD param_1, int * param_2)
 * body: 00405b19-00405b1b
 */

void FUN_00405b19(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR aCStack_104 [256];
  
  uVar1 = FormatMessageA(0x3000,(LPCVOID)0x0,param_1,0,aCStack_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 &&
         (((byte)aCStack_104[uVar1 - 1] < 0x21 || (aCStack_104[uVar1 - 1] == 0x2e))));
      uVar1 = uVar1 - 1) {
  }
  FUN_00403258(param_2,(undefined4 *)aCStack_104,uVar1);
  return;
}



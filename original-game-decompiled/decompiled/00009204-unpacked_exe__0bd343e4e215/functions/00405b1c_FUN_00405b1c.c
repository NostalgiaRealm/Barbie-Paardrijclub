
/* ==== FUN_00405b1c @ 00405b1c ==== 
 * signature: undefined __register FUN_00405b1c(DWORD param_1, int * param_2)
 * body: 00405b1c-00405b66
 */

void FUN_00405b1c(DWORD param_1,int *param_2)

{
  uint uVar1;
  CHAR local_104 [256];
  
  uVar1 = ImportThunk_00404abc(0x3000,(LPCVOID)0x0,param_1,0,local_104,0x100,(va_list *)0x0);
  for (; (0 < (int)uVar1 && (((byte)local_104[uVar1 - 1] < 0x21 || (local_104[uVar1 - 1] == 0x2e))))
      ; uVar1 = uVar1 - 1) {
  }
  FUN_00403258(param_2,(undefined4 *)local_104,uVar1);
  return;
}



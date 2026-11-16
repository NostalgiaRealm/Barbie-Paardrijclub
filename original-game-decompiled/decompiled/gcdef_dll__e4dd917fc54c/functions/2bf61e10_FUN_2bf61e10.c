
/* ==== FUN_2bf61e10 @ 2bf61e10 ==== 
 * signature: int __cdecl FUN_2bf61e10(int param_1)
 * body: 2bf61e10-2bf61e5b
 */

int __cdecl FUN_2bf61e10(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,DAT_2bf79138 + 1);
  }
  uVar1 = *(uint *)(param_1 + 4);
  iVar2 = 2;
  if ((uVar1 & 1) != 0) {
    iVar2 = 3;
  }
  if ((uVar1 & 0x80000) != 0) {
    iVar2 = iVar2 + 1;
  }
  if (((uVar1 & 2) != 0) && ((uVar1 & 8) != 0)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}



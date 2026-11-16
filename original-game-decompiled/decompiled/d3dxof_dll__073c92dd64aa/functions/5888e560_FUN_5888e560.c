
/* ==== FUN_5888e560 @ 5888e560 ==== 
 * signature: int __cdecl FUN_5888e560(int * param_1)
 * body: 5888e560-5888e594
 */

int __cdecl FUN_5888e560(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_5888e5a0(param_1);
  if (iVar1 != 0) {
    return -1;
  }
  if ((param_1[3] & 0x4000U) != 0) {
    iVar1 = FUN_58892530(param_1[4]);
    return -(uint)(iVar1 != 0);
  }
  return 0;
}



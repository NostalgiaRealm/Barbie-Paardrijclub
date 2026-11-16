
/* ==== FUN_70032a00 @ 70032a00 ==== 
 * signature: undefined4 __cdecl FUN_70032a00(int param_1)
 * body: 70032a00-70032a31
 */

undefined4 __cdecl FUN_70032a00(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    return 0x80070057;
  }
  FUN_700337b0(iVar1);
  FUN_70033860(iVar1);
  FUN_700336f0(iVar1);
  return 0;
}



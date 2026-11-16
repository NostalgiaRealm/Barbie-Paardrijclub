
/* ==== FUN_5222a5f0 @ 5222a5f0 ==== 
 * signature: undefined4 __cdecl FUN_5222a5f0(int param_1, int * param_2)
 * body: 5222a5f0-5222a662
 */

undefined4 __cdecl FUN_5222a5f0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_522279a0();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    uVar2 = FUN_52227a90(iVar1);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    iVar1 = FUN_522274c0();
    if (iVar1 != 0) {
      *param_2 = iVar1;
      return 0;
    }
    return 0x8007000e;
  }
  return 0x8007000e;
}



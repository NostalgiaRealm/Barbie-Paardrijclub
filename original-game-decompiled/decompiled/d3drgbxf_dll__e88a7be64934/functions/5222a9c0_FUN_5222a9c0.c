
/* ==== FUN_5222a9c0 @ 5222a9c0 ==== 
 * signature: undefined4 __cdecl FUN_5222a9c0(int param_1, int * param_2)
 * body: 5222a9c0-5222aa32
 */

undefined4 __cdecl FUN_5222a9c0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_52227be0();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    uVar2 = FUN_52227cd0(iVar1);
    *(undefined4 *)(param_1 + 0x44) = uVar2;
    iVar1 = FUN_52227700();
    if (iVar1 != 0) {
      *param_2 = iVar1;
      return 0;
    }
    return 0x8007000e;
  }
  return 0x8007000e;
}



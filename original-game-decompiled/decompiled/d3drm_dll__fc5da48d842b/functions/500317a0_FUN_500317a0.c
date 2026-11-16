
/* ==== FUN_500317a0 @ 500317a0 ==== 
 * signature: undefined __cdecl FUN_500317a0(undefined4 param_1, int param_2, int param_3)
 * body: 500317a0-500317fb
 */

void __cdecl FUN_500317a0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_40 [14];
  int iStack_8;
  
  iVar1 = *(int *)(param_3 + 0x2c);
  piVar2 = *(int **)(iVar1 + 0x1ec);
  FUN_50028420(local_40,param_2 + 0xf0);
  (**(code **)(*piVar2 + 0x40))(piVar2,*(undefined4 *)(param_3 + 0x1b6),local_40);
  (**(code **)(iStack_8 + 0x9c))(iStack_8,*(undefined4 *)(iStack_8 + 0xa0),0,iVar1,param_3);
  return;
}




/* ==== FUN_50016e50 @ 50016e50 ==== 
 * signature: undefined4 __cdecl FUN_50016e50(int param_1, int param_2, int param_3)
 * body: 50016e50-50016ec6
 */

undefined4 __cdecl FUN_50016e50(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = *(int *)(param_3 + 0x2c);
  if ((*(int *)(iVar2 + 0x10c) != 0) && ((*(uint *)(param_1 + 0x9c) & 0x38) == 0)) {
    *(undefined4 *)(param_2 + 0x23c) = 1;
    piVar1 = *(int **)(iVar2 + 0xb8);
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2 + 0x1f0);
  }
  iVar2 = FUN_5001a450(param_1,*(int *)(param_3 + 0x2c));
  if (iVar2 == 0) {
    return DAT_50051afc;
  }
  uVar3 = (**(code **)(*(int *)(iVar2 + 0x18) + 0x38))(iVar2,param_2,param_3);
  return uVar3;
}




/* ==== FUN_50002210 @ 50002210 ==== 
 * signature: undefined4 __cdecl FUN_50002210(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 50002210-500022b4
 */

undefined4 __cdecl
FUN_50002210(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  piVar1 = FUN_500040e0(param_1,&DAT_5004b210,0,&DAT_5004b440);
  piVar2 = FUN_500040e0(param_4,&DAT_5004b150,0,&DAT_5004b2b0);
  piVar3 = FUN_500040e0(param_5,&DAT_5004b160,0,&DAT_5004b2d0);
  iVar4 = 0;
  if (piVar1 != (int *)0x0) {
    iVar4 = piVar1[2];
  }
  if (((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) && (piVar3 != (int *)0x0)) {
    uVar5 = (**(code **)(iVar4 + 0x18))(piVar1,param_2,param_3,piVar2,piVar3);
    (**(code **)(*piVar1 + 8))(piVar1);
    (**(code **)(*piVar2 + 8))(piVar2);
    (**(code **)(*piVar3 + 8))(piVar3);
    return uVar5;
  }
  return 0;
}



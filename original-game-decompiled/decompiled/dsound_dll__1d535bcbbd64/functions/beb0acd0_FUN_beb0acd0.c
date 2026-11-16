
/* ==== FUN_beb0acd0 @ beb0acd0 ==== 
 * signature: undefined4 __cdecl FUN_beb0acd0(undefined4 param_1, int param_2)
 * body: beb0acd0-beb0ad2d
 */

undefined4 __cdecl FUN_beb0acd0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_2 != 0) {
    return 0x80040110;
  }
  piVar3 = (int *)0x0;
  puVar1 = (undefined4 *)FUN_beaf1000(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = FUN_beb0a6e0(puVar1);
  }
  if (piVar3 == (int *)0x0) {
    return 0x8007000e;
  }
  uVar2 = (**(code **)*piVar3)(piVar3,&DAT_beb0c9f8,param_1);
  (**(code **)(*piVar3 + 8))(piVar3);
  return uVar2;
}



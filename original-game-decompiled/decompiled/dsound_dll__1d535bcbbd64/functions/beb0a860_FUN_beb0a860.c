
/* ==== FUN_beb0a860 @ beb0a860 ==== 
 * signature: int __stdcall FUN_beb0a860(int param_1, undefined4 param_2)
 * body: beb0a860-beb0a8e8
 */

int FUN_beb0a860(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    return -0x7787ff7e;
  }
  piVar1 = (int *)(param_1 + 8);
  puVar2 = (undefined4 *)FUN_beaf1000(0x2c);
  if (puVar2 == (undefined4 *)0x0) {
    *piVar1 = 0;
  }
  else {
    puVar2 = FUN_beb09510(puVar2);
    *piVar1 = (int)puVar2;
  }
  if ((int *)*piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))(param_2);
  if (iVar3 < 0) {
    if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*piVar1)(1);
    }
    *piVar1 = 0;
    return iVar3;
  }
  *(undefined4 *)(param_1 + 0xc) = 1;
  return iVar3;
}



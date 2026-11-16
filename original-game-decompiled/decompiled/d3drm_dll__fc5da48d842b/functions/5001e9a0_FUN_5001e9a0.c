
/* ==== FUN_5001e9a0 @ 5001e9a0 ==== 
 * signature: int __cdecl FUN_5001e9a0(int * param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 5001e9a0-5001ea43
 */

int __cdecl FUN_5001e9a0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int *unaff_EBP;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_64 [12];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  int *piStack_28;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  puStack_1c = local_8;
  local_4 = 0;
  uStack_20 = param_3;
  piStack_28 = param_1;
  if ((param_4 & 0x10) == 0) {
    puStack_2c = (undefined1 *)0x5001e9d6;
    iVar1 = (**(code **)(*param_1 + 0x38))();
  }
  else {
    puStack_2c = (undefined1 *)0x5001e9d1;
    puStack_1c = local_8;
    iVar1 = (**(code **)(*param_1 + 0x3c))();
  }
  if ((-1 < iVar1) && (unaff_EBP != (int *)0x0)) {
    puStack_2c = &stack0xffffffec;
    uStack_34 = 0;
    DAT_5004f354 = 1;
    puVar2 = (undefined4 *)&stack0xfffffff4;
    puVar3 = auStack_64;
    for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = FUN_5001e460(unaff_EBP);
    uStack_30 = 0x5001ea2d;
    (**(code **)(*unaff_EBP + 8))();
    return iVar1;
  }
  return -0x7789fcec;
}



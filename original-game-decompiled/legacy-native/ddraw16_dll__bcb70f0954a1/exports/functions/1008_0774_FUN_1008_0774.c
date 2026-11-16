
/* ==== FUN_1008_0774 @ 1008:0774 ==== 
 * signature: undefined __stdcall16far FUN_1008_0774(void)
 * body: 1008:0774-1008:07ef
 */

void __stdcall16far FUN_1008_0774(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_6;
  
  local_6._2_2_ = DAT_1060_08d2._2_2_;
  puVar4 = (undefined4 *)DAT_1060_08d2;
  if (DAT_1060_08d2._2_2_ == 0 && (undefined4 *)DAT_1060_08d2 == (undefined4 *)0x0) {
LAB_1008_07c4:
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar4);
  }
  else {
    do {
      if (((undefined4 *)param_1)[0x6f] == puVar4[0x70]) goto LAB_1008_07c4;
      puVar2 = *(undefined4 **)puVar4;
      local_6._2_2_ = *(int *)((int)puVar4 + 2);
      puVar4 = puVar2;
    } while (local_6._2_2_ != 0 || puVar2 != (undefined4 *)0x0);
    local_6 = (undefined4 *)CONCAT22(local_6._2_2_,puVar2);
  }
  if (local_6 != (undefined4 *)0x0) {
    for (iVar3 = 0x73; local_6._0_2_ = (undefined4 *)local_6 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
      puVar1 = (undefined4 *)param_1;
      param_1._0_2_ = (undefined4 *)param_1 + 1;
      *puVar1 = *(undefined4 *)local_6;
    }
  }
  return;
}



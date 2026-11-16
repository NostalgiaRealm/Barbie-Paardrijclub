
/* ==== FUN_0042db04 @ 0042db04 ==== 
 * signature: undefined __register FUN_0042db04(int * param_1, uint * param_2, undefined4 * param_3)
 * body: 0042db04-0042dbbe
 */

void FUN_0042db04(int *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  uint **ppuVar6;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint *local_14;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_3;
  local_8 = param_1;
  if (param_2 != (uint *)0x0) {
    local_10 = 1;
    while( true ) {
      iVar4 = local_10;
      iVar1 = FUN_004035f8(*local_8);
      iVar2 = FUN_004035f8((int)param_2);
      iVar1 = (iVar1 - iVar2) + 1;
      if (iVar1 < iVar4) break;
      iVar1 = (iVar1 - iVar4) + 1;
      uVar5 = iVar1 == 0;
      while( true ) {
        ppuVar6 = &local_14;
        uVar3 = FUN_004035f8((int)param_2);
        FUN_004037fc(*local_8,iVar4,uVar3,(int *)ppuVar6);
        FUN_00403708(local_14,param_2);
        if ((bool)uVar5) break;
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
        uVar5 = false;
        if (iVar1 == 0) goto LAB_0042dba9;
      }
      iVar1 = FUN_004035f8((int)param_2);
      FUN_0040383c(local_8,iVar4,iVar1);
      FUN_00403884(local_c,local_8,iVar4);
      local_10 = FUN_004035f8((int)local_c);
      local_10 = iVar4 + local_10;
    }
  }
LAB_0042dba9:
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0042dbc6;
  pcStack_28 = (code *)0x42dbbe;
  FUN_00403484((int *)&local_14);
  return;
}



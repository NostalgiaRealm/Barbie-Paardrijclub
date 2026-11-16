
/* ==== FUN_00462184 @ 00462184 ==== 
 * signature: undefined __register FUN_00462184(undefined4 param_1, undefined * param_2, undefined4 param_3, int param_4)
 * body: 00462184-004622ab
 */

void FUN_00462184(undefined4 param_1,undefined *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined *local_1c;
  uint *local_18;
  uint local_14;
  uint *local_10;
  undefined *local_c;
  undefined4 local_8;
  
  local_18 = (uint *)0x0;
  local_1c = (undefined *)0x0;
  local_10 = (uint *)0x0;
  pcStack_2c = (code *)0x4621a6;
  local_c = param_2;
  local_8 = param_1;
  FUN_004037ac((int)param_2);
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_00407538(local_c,(int *)&local_18);
  FUN_00403518((int *)&local_c,(int)local_18);
  FUN_00425668(local_c,(int *)&local_10);
  iVar1 = FUN_004035f8((int)local_10);
  pbVar2 = (byte *)FUN_004037c8((int *)&local_10);
  local_14 = FUN_00450990(pbVar2,iVar1);
  iVar1 = (**(code **)(**(int **)(param_4 + 0xc) + 0x10))();
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))(*(int **)(param_4 + 0xc),iVar4);
      uVar5 = uVar3 == local_14;
      if ((bool)uVar5) {
        (**(code **)(**(int **)(param_4 + 0xc) + 0xc))(*(int **)(param_4 + 0xc),iVar4,&local_1c);
        FUN_00425668(local_1c,(int *)&local_18);
        FUN_00403708(local_18,local_10);
        if ((bool)uVar5) {
          (**(code **)(**(int **)(param_4 + 0xc) + 0x1c))(*(int **)(param_4 + 0xc),iVar4,0);
          (**(code **)(**(int **)(param_4 + 0xc) + 0x20))(*(int **)(param_4 + 0xc),iVar4,0);
          break;
        }
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  (**(code **)(**(int **)(param_4 + 0xc) + 0x1c))(*(int **)(param_4 + 0xc),local_8,local_c);
  (**(code **)(**(int **)(param_4 + 0xc) + 0x20))(*(int **)(param_4 + 0xc),local_8,local_14);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004622b3;
  pcStack_30 = (code *)0x46229e;
  FUN_004034a4((int *)&local_1c,2);
  pcStack_30 = (code *)0x4622ab;
  FUN_004034a4((int *)&local_10,2);
  return;
}



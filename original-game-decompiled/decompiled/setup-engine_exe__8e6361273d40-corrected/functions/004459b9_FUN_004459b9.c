
/* ==== FUN_004459b9 @ 004459b9 ==== 
 * signature: undefined __register FUN_004459b9(int param_1, uint param_2, uint param_3, int * param_4, int * param_5, int * param_6, int * param_7)
 * body: 004459b9-004459bb
 */

void FUN_004459b9(int param_1,uint param_2,uint param_3,int *param_4,int *param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  uint uStack_c;
  int iStack_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  puStack_14 = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_004030e8;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  piVar3 = (int *)0x0;
  uStack_c = param_3;
  iStack_8 = param_1;
  iVar1 = FUN_00431250(*(int *)(param_1 + 0x30),param_2);
  iVar2 = *(int *)(*(int *)(iStack_8 + 0x7c) + 0xc);
  if (-1 < iVar2 + -1) {
    uVar4 = 0;
    do {
      piVar3 = (int *)FUN_00431250(*(int *)(iStack_8 + 0x7c),uVar4);
      if (*piVar3 == iVar1) break;
      piVar3 = (int *)0x0;
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iStack_18 = 0;
  iStack_1c = 0;
  iStack_20 = 0;
  if (piVar3 != (int *)0x0) {
    iStack_10 = piVar3[3];
    iVar2 = *(int *)(iStack_10 + 0xc);
    if (-1 < iVar2 + -1) {
      uVar4 = 0;
      do {
        piVar3 = (int *)FUN_00431250(iStack_10,uVar4);
        if (uStack_c <= (uint)piVar3[1]) {
          if (piVar3[1] == uStack_c) {
            *param_7 = piVar3[4];
            *param_6 = piVar3[2];
            *param_5 = piVar3[3];
            FUN_004034d4(param_4,(undefined4 *)*piVar3);
          }
          else {
            *param_7 = iStack_18;
            *param_6 = iStack_1c;
            *param_5 = iStack_20;
            FUN_004034d4(param_4,puStack_14);
          }
          goto LAB_00445af0;
        }
        iStack_18 = piVar3[4];
        iStack_1c = piVar3[2];
        iStack_20 = piVar3[3];
        FUN_00403518((int *)&puStack_14,*piVar3);
        uVar4 = uVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *param_7 = iStack_18;
    *param_6 = iStack_1c;
    *param_5 = iStack_20;
  }
LAB_00445af0:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00445b0d;
  pcStack_38 = (code *)0x445b05;
  FUN_00403484((int *)&puStack_14);
  return;
}



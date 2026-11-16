
/* ==== FUN_00466096 @ 00466096 ==== 
 * signature: undefined FUN_00466096(void)
 * body: 00466096-00466097
 */

void FUN_00466096(char *param_1,uint param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_EBP;
  int iVar7;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffb8;
  undefined4 uStack_40;
  code *pcStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  byte *pbVar4;
  
  puVar2 = (uint *)(unaff_EBP + 0x61 + param_3 * 2);
  *puVar2 = *puVar2 | param_2;
  iVar7 = *(int *)(unaff_ESI + 0x46) * -0x6f928d91;
  iStack_24 = unaff_ESI + 1;
  (&stack0x00000008)[param_3] = (&stack0x00000008)[param_3] + (char)((uint)param_1 >> 8);
  iStack_20 = unaff_EBX + 1;
  *param_1 = *param_1 + (char)((uint)iStack_20 >> 8);
  pcVar1 = (char *)(param_3 * 2 + 0x6e6961);
  *pcVar1 = *pcVar1 + (char)param_1;
  *(char *)(iVar7 + -0x75) = *(char *)(iVar7 + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  pbVar4 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),uVar3);
  uStack_28 = param_4;
  *(undefined4 *)(iVar7 + -0xc) = 0;
  *(undefined4 *)(iVar7 + -4) = 0;
  *(undefined4 *)(iVar7 + -8) = 0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  if (pbVar4 != (byte *)0x0) {
    pcStack_3c = thunk_FUN_00402ef4;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    iStack_38 = iVar7;
    pcStack_2c = (code *)iVar7;
    if (DAT_0047f178 == 0) {
      FUN_00468958(0x4661fc);
    }
    iVar5 = FUN_004038e0((char *)(DelphiMetadata_0046623c + 8),(char *)pbVar4);
    if (iVar5 == 0) {
      in_stack_ffffffb8 = 1;
      *(undefined4 *)(iVar7 + -0x24) = 0;
      *(undefined1 *)(iVar7 + -0x20) = 0xb;
      FUN_004798b4(DAT_0047f178,pbVar4,iVar7 + -0x24,'\x01',0);
    }
    else {
      iVar6 = FUN_004038e0((char *)(DelphiMetadata_00466248 + 8),(char *)pbVar4);
      if (iVar6 == 0) {
        FUN_00468958(0x466270);
      }
      else {
        FUN_004037fc((int)pbVar4,1,iVar5 - 1,(int *)(iVar7 + -4));
        FUN_004037fc((int)pbVar4,iVar5 + 1,(iVar6 - iVar5) - 1,(int *)(iVar7 + -0xc));
        FUN_00467f7c(*(int *)(iVar7 + -0xc),(int *)(iVar7 + -8));
        in_stack_ffffffb8 = 1;
        *(undefined4 *)(iVar7 + -0x1c) = 0x46625c;
        *(undefined1 *)(iVar7 + -0x18) = 0xb;
        *(undefined4 *)(iVar7 + -0x14) = *(undefined4 *)(iVar7 + -8);
        *(undefined1 *)(iVar7 + -0x10) = 0xb;
        FUN_004798b4(DAT_0047f178,*(byte **)(iVar7 + -4),iVar7 + -0x1c,'\x01',1);
      }
    }
    *in_FS_OFFSET = in_stack_ffffffb8;
    FUN_004661ca();
    return;
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004661ec;
  pcStack_30 = (code *)0x4661e4;
  FUN_004034a4((int *)(iVar7 + -0xc),3);
  return;
}



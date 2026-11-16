
/* ==== FUN_00454c66 @ 00454c66 ==== 
 * signature: undefined __register FUN_00454c66(int param_1, undefined4 param_2)
 * body: 00454c66-00454c67
 */

void FUN_00454c66(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  DWORD DVar4;
  undefined4 extraout_EDX;
  int unaff_EBX;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *in_FS_OFFSET;
  char in_stack_00000000;
  undefined3 uStack00000004;
  int *piVar6;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 *puStack_22;
  undefined4 uStack_1e;
  char cStack_1a;
  undefined2 uStack_19;
  char cStack_17;
  undefined1 uStack_16;
  undefined2 uStack_15;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined2 uStack_f;
  undefined1 uStack_d;
  undefined1 uStack_c;
  int iStack_b;
  undefined2 uStack_7;
  
  pcVar3 = (char *)(param_1 + -1);
  uStack00000004 = (undefined3)((uint)unaff_EBX >> 8);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)(param_1 + 0x4a) = *(char *)(param_1 + 0x4a) + in_stack_00000000 + '\x01';
  uStack_7 = (undefined2)((uint)param_2 >> 0x10);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)(param_1 + 0x4a) = *(char *)(param_1 + 0x4a) + (char)&stack0xfffffffb;
  pcVar3 = (char *)(param_1 + -2);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  pcVar3 = (char *)(param_1 + -3);
  iVar5 = unaff_EBX + 2;
  iStack_b = unaff_EBP + 7;
  uStack_f = (undefined2)iVar5;
  uStack_c = (undefined1)((uint)iVar5 >> 0x18);
  cStack_17 = (char)iVar5;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  pcVar3 = (char *)(param_1 + -4);
  uStack_12 = (undefined1)((uint)pcVar3 >> 8);
  uStack_11 = (undefined1)((uint)pcVar3 >> 0x10);
  cStack_1a = (char)&uStack_16;
  cVar1 = cStack_1a;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)(param_1 + 0x47) = *(char *)(param_1 + 0x47) + cStack_17 + '\x03';
  iVar5 = unaff_EBP + 0xb;
  uStack_16 = (undefined1)iVar5;
  uStack_15 = (undefined2)((uint)iVar5 >> 8);
  uStack_13 = (undefined1)((uint)iVar5 >> 0x18);
  cStack_1a = (char)param_2;
  uStack_19 = (undefined2)((uint)param_2 >> 8);
  cStack_17 = (char)((uint)param_2 >> 0x18);
  puStack_22 = (undefined1 *)&uStack_1e;
  iStack_2c = unaff_EBX + 4;
  *(char *)(param_1 + 0x47) = *(char *)(param_1 + 0x47) + cVar1 + -1;
  pcStack_38 = (code *)(unaff_EBP + 0xd);
  iStack_30 = unaff_ESI + -4;
  uStack_34 = CONCAT22(uStack_f,(short)((uint)pcVar3 >> 0x10));
  uStack_10 = SUB41(&uStack_c,0);
  uStack_f = (undefined2)((uint)&uStack_c >> 8);
  uStack_d = (undefined1)((uint)&uStack_c >> 0x18);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  *(char *)(unaff_EBP + -0x68) = *(char *)(unaff_EBP + -0x68) + cStack_1a;
  uVar2 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + 9) = 0;
  *(undefined4 *)(unaff_EBP + -7) = 0;
  *(undefined4 *)(unaff_EBP + -0xb) = 0;
  pcStack_3c = thunk_FUN_004030e8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  uStack_1e = param_2;
  DVar4 = GetLastError();
  piVar6 = (int *)(unaff_EBP + 9);
  *(uint *)(unaff_EBP + -3) = CONCAT31((int3)((uint)pcVar3 >> 8),uVar2);
  FUN_004070ec(DVar4,(int *)(unaff_EBP + -7));
  *(undefined4 *)(unaff_EBP + 1) = *(undefined4 *)(unaff_EBP + -7);
  FUN_00408b98(DVar4,(int *)(unaff_EBP + -0xb));
  *(undefined4 *)(unaff_EBP + 5) = *(undefined4 *)(unaff_EBP + -0xb);
  FUN_00454a28(0x2f,unaff_EBP + -3,2,piVar6);
  iVar5 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       *(undefined4 **)(unaff_EBP + 9));
  FUN_004031a0(iVar5);
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00454d8b;
  pcStack_3c = (code *)0x454d7b;
  FUN_004034a4((int *)(unaff_EBP + -0xb),2);
  pcStack_3c = (code *)0x454d83;
  FUN_00403484((int *)(unaff_EBP + 9));
  return;
}



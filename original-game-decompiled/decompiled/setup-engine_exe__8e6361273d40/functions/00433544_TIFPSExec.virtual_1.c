
/* ==== TIFPSExec.virtual_1 @ 00433544 ==== 
 * signature: undefined __register TIFPSExec.virtual_1(int param_1, byte * param_2, int param_3)
 * body: 00433544-00433651
 * note: Independently verified entry; input bytes unchanged. Evidence: TIFPSExec.virtual_1,TIFPSCustomDebugExec.virtual_1,TIFPSDebugExec.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TIFPSExec.virtual_1,TIFPSCustomDebugExec.virtual_1,TIFPSDebugExec.virtual_1 */

void TIFPSExec_virtual_1(int param_1,byte *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  uint **ppuVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  uint *local_10;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  pcStack_28 = thunk_FUN_004030e8;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_c = param_3;
  local_8 = param_1;
  if (*param_2 == 0) {
    pcStack_24 = (code *)&stack0xfffffffc;
    FUN_00403518((int *)&local_10,*(int *)(param_3 + 0x18));
    ppuVar7 = &local_10;
    iVar2 = FUN_004038e0((char *)(DelphiKnownData_00433662 + 10),(char *)local_10);
    FUN_004037fc((int)local_10,1,iVar2 - 1,(int *)ppuVar7);
    uVar3 = FUN_00430e9c((int)local_10);
    uVar5 = *(int *)(*(int *)(local_8 + 0x60) + 0xc) - 1;
    if (-1 < (int)uVar5) {
      do {
        puVar4 = (undefined4 *)FUN_00431250(*(int *)(local_8 + 0x60),uVar5);
        if (((puVar4[2] == 0) ||
            ((bVar6 = puVar4[1] == uVar3, bVar6 && (FUN_00403708((uint *)puVar4[2],local_10), bVar6)
             ))) && (cVar1 = (*(code *)*puVar4)(local_8,local_c,puVar4[3]), cVar1 != '\0')) break;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0xffffffff);
    }
  }
  else {
    iVar2 = FUN_004334a4(*(int *)(param_1 + 100),param_2);
    if (iVar2 != 0) {
      *(undefined4 *)(local_c + 0x14) = *(undefined4 *)(iVar2 + 0x104);
      *(undefined4 *)(local_c + 8) = *(undefined4 *)(iVar2 + 0x10c);
      *(undefined4 *)(local_c + 0xc) = *(undefined4 *)(iVar2 + 0x110);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00433659;
  pcStack_28 = (code *)0x433651;
  FUN_00403484((int *)&local_10);
  return;
}



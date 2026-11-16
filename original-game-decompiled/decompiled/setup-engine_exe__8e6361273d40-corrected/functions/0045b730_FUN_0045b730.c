
/* ==== FUN_0045b730 @ 0045b730 ==== 
 * signature: undefined __register FUN_0045b730(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045b730-0045b868
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b730(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  uint *local_10;
  int *local_c;
  int local_8;
  
  local_10 = (uint *)0x0;
  *in_FS_OFFSET = &stack0xffffffd8;
  _DAT_0047eec0 = DAT_0047f074;
  _DAT_0047eec4 = DAT_0047f078;
  local_8 = param_1;
  local_c = (int *)FUN_00402bb4(0x40ac50,1,param_3);
  uVar7 = 0;
  FUN_0045d838(local_8,local_c,'\0');
  iVar5 = DAT_0047f0e0[2];
  if (-1 < iVar5 + -1) {
    iVar6 = 0;
    do {
      iVar2 = FUN_0040b954(DAT_0047f0e0,iVar6);
      uVar7 = 0;
      cVar1 = FUN_00466340(local_c,(int *)0x0,*(undefined **)(iVar2 + 0xc),(byte *)0x0,
                           *(undefined **)(iVar2 + 0x14),(undefined *)0x0);
      if (cVar1 != '\0') {
        if (*(int *)(iVar2 + 0x38) == -1) {
          FUN_00430d1c((uint *)&DAT_0047eec0,(uint *)(iVar2 + 0x40));
        }
        else {
          iVar2 = FUN_0040b954(DAT_0047f0e4,*(int *)(iVar2 + 0x38));
          FUN_00430d1c((uint *)&DAT_0047eec0,(uint *)(iVar2 + 0x14));
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = DAT_0047f0d4[2];
  if (-1 < iVar5 + -1) {
    iVar6 = 0;
    do {
      puVar3 = (undefined4 *)FUN_0040b954(DAT_0047f0d4,iVar6);
      iVar2 = (**(code **)(*local_c + 0x48))(local_c,*puVar3);
      if (iVar2 != -1) {
        FUN_00430d1c((uint *)&DAT_0047eec0,puVar3 + 5);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  uVar4 = TObject_Free(local_c);
  FUN_0045b3a4(CONCAT31((int3)((uint)uVar4 >> 8),0x1a),(longlong *)&DAT_0047eec0,(int *)&local_10);
  TForm_set_Caption(*(int **)(local_8 + 0x244),local_10);
  *in_FS_OFFSET = uVar7;
  FUN_00403484((int *)&local_10);
  return;
}




/* ==== FUN_0045fd10 @ 0045fd10 ==== 
 * signature: undefined __register FUN_0045fd10(int param_1)
 * body: 0045fd10-0045ff5d
 */

void FUN_0045fd10(int param_1)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  LPCSTR pCVar7;
  undefined4 uVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 *in_FS_OFFSET;
  ushort uVar9;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_1c;
  int local_18;
  uint *local_14;
  LPCSTR local_10;
  uint *local_c;
  undefined4 uStack_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  local_10 = (LPCSTR)0x0;
  local_14 = (uint *)0x0;
  local_18 = 0;
  local_1c = 0;
  pcStack_30 = thunk_FUN_004030e8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_8 = 0;
  piVar1 = *(int **)(param_1 + 0x1c4);
  TForm_get_Caption(piVar1,&local_18);
  FUN_00406f34(local_18,(int *)&local_14);
  TForm_set_Caption(piVar1,local_14);
  TForm_get_Caption(*(int **)(param_1 + 0x1c4),(int *)&local_c);
  iVar4 = FUN_004035f8((int)local_c);
  if (((iVar4 < 2) || ((byte)*local_c != 0x5c)) || (*(byte *)((int)local_c + 1) != 0x5c)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((bVar2) && ((DAT_0047f08b & 2) == 0)) {
    FUN_0042cd18(DAT_0047ede4,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX >> 8),2),0);
    goto LAB_0045ff33;
  }
  if (bVar2) {
    FUN_004037fc((int)local_c,3,0x7fffffff,&local_1c);
    FUN_0045b4a8(local_1c,(int *)&local_14);
    FUN_00403644((int *)&local_c,(undefined4 *)(DelphiKnownData_0045ff6f + 9),local_14);
  }
  else {
    FUN_0045b4a8((int)local_c,(int *)&local_14);
    FUN_00403518((int *)&local_c,(int)local_14);
  }
  FUN_0042d5b8((LPCSTR)local_c,(int *)&local_14);
  FUN_00403518((int *)&local_c,(int)local_14);
  TForm_set_Caption(*(int **)(param_1 + 0x1c4),local_c);
  if (bVar2) {
    iVar4 = FUN_004037c8((int *)&local_c);
    pcVar6 = FUN_00407b4c((char *)(iVar4 + 2),'\\');
    if (pcVar6 == (char *)0x0) {
      FUN_0042cd18(DAT_0047ecc8,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),2),0);
      goto LAB_0045ff33;
    }
LAB_0045feaa:
    FUN_004037fc((int)local_c,3,0x7fffffff,(int *)&local_14);
    pCVar7 = FUN_004253f8((char *)(DelphiKnownData_0045ff6f + 0x15),(LPCSTR)local_14);
    if (pCVar7 == (LPCSTR)0x0) {
      FUN_004074a4((char *)local_c,(int *)&local_14);
      FUN_0042d548((int)local_14,(int *)&local_10);
      uVar8 = FUN_0042cf00(local_10);
      if ((char)uVar8 == '\0') {
        FUN_0042cd18(DAT_0047ecc4,(undefined *)0x0,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),2),0)
        ;
      }
      else {
        uStack_8 = CONCAT13(1,(undefined3)uStack_8);
      }
    }
    else {
      uVar9 = 0;
      FUN_0045b504(0x45ff84,&local_1c);
      FUN_00454a58(5,local_1c,(int *)&local_14);
      FUN_0042cd18((undefined *)local_14,(undefined *)0x0,
                   CONCAT31((int3)((uint)extraout_ECX_03 >> 8),2),uVar9);
    }
  }
  else {
    if ((DAT_0047f088 & 0x80) == 0) {
      iVar4 = 4;
    }
    else {
      iVar4 = 3;
    }
    iVar5 = FUN_004035f8((int)local_c);
    uVar8 = extraout_ECX_00;
    if (iVar4 <= iVar5) {
      bVar3 = FUN_004027fc((byte)*local_c);
      uVar8 = extraout_ECX_01;
      if ((((byte)(bVar3 + 0xbf) < 0x1a) && (*(byte *)((int)local_c + 1) == 0x3a)) &&
         (*(byte *)((int)local_c + 2) == 0x5c)) goto LAB_0045feaa;
    }
    FUN_0042cd18(DAT_0047ecc8,(undefined *)0x0,CONCAT31((int3)((uint)uVar8 >> 8),2),0);
  }
LAB_0045ff33:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0045ff65;
  pcStack_30 = (code *)0x45ff48;
  FUN_00403484(&local_1c);
  pcStack_30 = (code *)0x45ff50;
  FUN_00403484(&local_18);
  pcStack_30 = (code *)0x45ff5d;
  FUN_004034a4((int *)&local_14,3);
  return;
}



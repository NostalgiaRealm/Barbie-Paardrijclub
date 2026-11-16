
/* ==== FUN_20012360 @ 20012360 ==== 
 * signature: undefined4 __stdcall FUN_20012360(int param_1, char * param_2, int param_3)
 * body: 20012360-200125ab
 */

undefined4 FUN_20012360(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  _AIL_lock_0();
  *(undefined4 *)(param_1 + 8) = 2;
  pcVar1 = FUN_200108e0(param_2,param_3);
  if (pcVar1 == (char *)0x0) {
    _AIL_set_error_4(s_No_valid_XMIDI_sequences_present_20036ce8);
    _AIL_unlock_0();
    return 0;
  }
  pcVar6 = pcVar1 + 0xc;
  iVar2 = FUN_200107f0(*(uint *)(pcVar1 + 4));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  pcVar1 = pcVar6 + iVar2 + -4;
  for (; pcVar6 < pcVar1; pcVar6 = pcVar6 + iVar2 + 8) {
    iVar2 = FUN_2000b3f0(pcVar6,&DAT_20036d14,4);
    if (iVar2 == 0) {
      *(char **)(param_1 + 0xc) = pcVar6;
    }
    iVar2 = FUN_2000b3f0(pcVar6,&DAT_20036d1c,4);
    if (iVar2 == 0) {
      *(char **)(param_1 + 0x10) = pcVar6;
    }
    iVar2 = FUN_2000b3f0(pcVar6,&DAT_20036d24,4);
    if (iVar2 == 0) {
      *(char **)(param_1 + 0x14) = pcVar6;
    }
    iVar2 = FUN_200107f0(*(uint *)(pcVar6 + 4));
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    _AIL_set_error_4(s_Invalid_XMIDI_sequence__20036d2c);
    _AIL_unlock_0();
    return 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_200125b0(param_1);
  *(undefined4 *)(param_1 + 0x3c) = DAT_2003ea44;
  *(undefined4 *)(param_1 + 0x40) = DAT_2003ea44;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 100;
  *(undefined4 *)(param_1 + 0x50) = 100;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    _AIL_unlock_0();
    return 1;
  }
  iVar2 = FUN_200107f0(*(uint *)(*(int *)(param_1 + 0xc) + 4));
  uVar3 = 0x400;
  if (iVar2 + 8U < 0x401) {
    iVar2 = FUN_200107f0(*(uint *)(*(int *)(param_1 + 0xc) + 4));
    uVar3 = iVar2 + 8;
  }
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  puVar8 = &DAT_2003ddc8;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  if ((*(int *)(*(int *)(param_1 + 4) + 0x19c) != 0) && (uVar3 = 0, DAT_2003ddd0 != 0)) {
    do {
      iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x19c))
                        (*(int *)(param_1 + 4),(ushort)(&DAT_2003ddd2)[uVar3] >> 8,
                         (&DAT_2003ddd2)[uVar3] & 0xff);
      if (iVar2 == 0) {
        uVar3 = uVar3 + 1;
      }
      else {
        uVar4 = uVar3 + 1;
        if (uVar4 < DAT_2003ddd0) {
          puVar5 = &DAT_2003ddd0 + uVar4;
          do {
            *puVar5 = puVar5[1];
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < DAT_2003ddd0);
        }
        DAT_2003ddd0 = DAT_2003ddd0 - 1;
        if (DAT_2003ddcd < 2) {
          DAT_2003ddcd = DAT_2003ddcd - 2;
          DAT_2003ddcc = DAT_2003ddcc + -1;
        }
        else {
          DAT_2003ddcd = DAT_2003ddcd - 2;
        }
      }
    } while (uVar3 < DAT_2003ddd0);
  }
  _AIL_unlock_0();
  return 1;
}




/* ==== sub_00301ade @ 00301ade ==== 
 * signature: undefined sub_00301ade(void)
 * body: 00301ade-00301be9
 */

bool sub_00301ade(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  bool bVar6;
  char *pcVar7;
  char *pcVar8;
  byte bVar9;
  undefined1 local_10 [4];
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0;
  local_8 = (int)DAT_00400120;
  iVar2 = relocation_candidate_00200074(param_1,s_OEMCallout_0040020c,0,local_10,0,&local_c);
  if (iVar2 == 0) {
    pcVar5 = (char *)0x0;
    if (((1 < local_c) &&
        (DAT_00400120 = (char *)relocation_candidate_00200000(local_c,0x200), pcVar5 = DAT_00400120,
        DAT_00400120 != (char *)0x0)) &&
       (iVar2 = relocation_candidate_00200074
                          (param_1,s_OEMCallout_0040020c,0,local_10,DAT_00400120,&local_c),
       pcVar5 = DAT_00400120, iVar2 != 0)) {
      pcVar5 = (char *)0x0;
      relocation_candidate_00200008(DAT_00400120,0);
    }
  }
  else {
    pcVar5 = (char *)relocation_candidate_00200000(0xd,0x200);
    if (pcVar5 != (char *)0x0) {
      uVar3 = 0xffffffff;
      pcVar7 = s_MSANALOG_VXD_004000c8;
      do {
        pcVar8 = pcVar7;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar8 = pcVar7 + (uint)bVar9 * -2 + 1;
        cVar1 = *pcVar7;
        pcVar7 = pcVar8;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar7 = pcVar8 + -uVar3;
      pcVar8 = pcVar5;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + ((uint)bVar9 * -2 + 1) * 4;
        pcVar8 = pcVar8 + ((uint)bVar9 * -2 + 1) * 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pcVar8 = *pcVar7;
        pcVar7 = pcVar7 + (uint)bVar9 * -2 + 1;
        pcVar8 = pcVar8 + (uint)bVar9 * -2 + 1;
      }
    }
  }
  if (local_8 == 0) {
    DAT_00400120 = pcVar5;
    return pcVar5 != (char *)0x0;
  }
  DAT_00400120 = pcVar5;
  if (pcVar5 != (char *)0x0) {
    bVar6 = false;
    iVar2 = sub_00302a9b(local_8,pcVar5);
    if (iVar2 != 0) goto LAB_00301bcc;
  }
  bVar6 = true;
LAB_00301bcc:
  relocation_candidate_00200008(local_8,0);
  return bVar6;
}



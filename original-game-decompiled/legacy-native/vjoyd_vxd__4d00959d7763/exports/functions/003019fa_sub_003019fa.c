
/* ==== sub_003019fa @ 003019fa ==== 
 * signature: undefined sub_003019fa(void)
 * body: 003019fa-00301add
 */

undefined4 sub_003019fa(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  byte bVar8;
  undefined1 local_110 [260];
  undefined1 local_c [4];
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar8 = 0;
  uVar6 = 2;
  iVar2 = sub_00301981(param_1,param_2,param_4);
  if (iVar2 == 0) {
    relocation_candidate_0020007c(local_110,s_Joystick_dOEMCallout_004001f4,param_1 + 1);
    local_8 = 0x104;
    iVar2 = relocation_candidate_00200074(param_2,local_110,0,local_c,param_3,&local_8);
    if (((iVar2 == 0) && (iVar2 = sub_00302a9b(param_3,s_vjoyd_vxd_004002b0), iVar2 == 0)) &&
       (iVar2 = sub_00302a9b(param_3,s_msjstick_drv_004002c0), iVar2 == 0)) {
      return 0;
    }
    *param_3 = '\0';
    if (((*(int *)(param_4 + 0x68) != 0) || ((*(byte *)(param_4 + 8) & 4) != 0)) &&
       (DAT_00400120 != (char *)0x0)) {
      *(byte *)(param_4 + 3) = *(byte *)(param_4 + 3) | 4;
      uVar3 = 0xffffffff;
      pcVar5 = DAT_00400120;
      do {
        pcVar7 = pcVar5;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        pcVar7 = pcVar5 + (uint)bVar8 * -2 + 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar7;
      } while (cVar1 != '\0');
      uVar3 = ~uVar3;
      pcVar5 = pcVar7 + -uVar3;
      for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)param_3 = *(undefined4 *)pcVar5;
        pcVar5 = pcVar5 + ((uint)bVar8 * -2 + 1) * 4;
        param_3 = param_3 + ((uint)bVar8 * -2 + 1) * 4;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *param_3 = *pcVar5;
        pcVar5 = pcVar5 + (uint)bVar8 * -2 + 1;
        param_3 = param_3 + (uint)bVar8 * -2 + 1;
      }
      uVar6 = 1;
    }
  }
  return uVar6;
}



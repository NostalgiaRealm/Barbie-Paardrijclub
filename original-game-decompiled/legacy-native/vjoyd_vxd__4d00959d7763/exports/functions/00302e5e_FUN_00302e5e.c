
/* ==== FUN_00302e5e @ 00302e5e ==== 
 * signature: undefined FUN_00302e5e(void)
 * body: 00302e5e-00302ef0
 */

char * FUN_00302e5e(char *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar5 = param_1;
  do {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
    if ((((cVar2 == ',') || (cVar2 == ' ')) || (cVar2 == '\t')) ||
       ((cVar2 == '\r' || (cVar2 == '\n')))) break;
  } while (cVar2 != '\0');
  puVar3 = (undefined4 *)relocation_candidate_00200000(((int)pcVar5 - (int)param_1) + 5,0x201);
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = puVar3 + 1;
    relocation_candidate_002000d4(puVar1,param_1,(int)pcVar5 - (int)param_1);
    iVar4 = sub_00302a9b(puVar1,s_vjoyd_vxd_004002b0);
    if ((iVar4 == 0) && (iVar4 = sub_00302a9b(puVar1,s_msjstick_drv_004002c0), iVar4 == 0)) {
      *puVar3 = *param_2;
      *param_2 = puVar3;
      return pcVar5;
    }
    relocation_candidate_00200008(puVar3,0);
  }
  return pcVar5;
}



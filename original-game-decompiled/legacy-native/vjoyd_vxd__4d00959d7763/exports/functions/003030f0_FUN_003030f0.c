
/* ==== FUN_003030f0 @ 003030f0 ==== 
 * signature: undefined FUN_003030f0(void)
 * body: 003030f0-0030324f
 */

undefined4 FUN_003030f0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined4 local_c;
  char *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_c = 0;
  iVar2 = FUN_00302d6b(param_1,param_2);
  if ((((iVar2 != 0) && (iVar2 = FUN_00302d6b(iVar2,s_CopyFiles_004003b4), iVar2 != 0)) &&
      (pcVar3 = (char *)FUN_00302ef1(iVar2), pcVar3 != (char *)0x0)) &&
     ((*pcVar3 == '=' && (pcVar3 = (char *)FUN_00302ef1(pcVar3 + 1), pcVar3 != (char *)0x0)))) {
    if (*pcVar3 == '@') {
      iVar2 = FUN_00302ef1(pcVar3 + 1);
      if (iVar2 != 0) {
        FUN_00302e5e(iVar2,&local_c);
      }
    }
    else {
      while (local_8 = pcVar3, pcVar3 != (char *)0x0) {
        while( true ) {
          local_8 = local_8 + 1;
          cVar1 = *local_8;
          if ((cVar1 == ',') || (cVar1 == ' ')) break;
          if ((cVar1 == '\t') || (((cVar1 == '\r' || (cVar1 == '\n')) || (cVar1 == '\0')))) break;
        }
        iVar2 = (int)local_8 - (int)pcVar3;
        puVar4 = (undefined1 *)relocation_candidate_00200000(iVar2 + 3,0x200);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0x5b;
          relocation_candidate_002000d4(puVar4 + 1,pcVar3,iVar2);
          puVar4[iVar2 + 1] = 0x5d;
          puVar4[iVar2 + 2] = 0;
          iVar2 = FUN_00302d6b(param_1,puVar4);
          if (iVar2 != 0) {
            while (iVar2 = FUN_00302dfc(iVar2), iVar2 != 0) {
              iVar2 = FUN_00302e5e(iVar2,&local_c);
            }
          }
          relocation_candidate_00200008(puVar4,0);
        }
        pcVar3 = (char *)FUN_00302ef1(local_8);
        if (pcVar3 == (char *)0x0) {
          return local_c;
        }
        if (*pcVar3 == ',') {
          pcVar3 = (char *)FUN_00302ef1(pcVar3 + 1);
        }
      }
    }
  }
  return local_c;
}



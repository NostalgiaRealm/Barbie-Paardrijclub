
/* ==== FUN_00302b93 @ 00302b93 ==== 
 * signature: undefined FUN_00302b93(void)
 * body: 00302b93-00302d6a
 */

void FUN_00302b93(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_114 [256];
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = (undefined1 *)0x100;
  local_114[0] = 0;
  iVar1 = relocation_candidate_002000dc(param_1,0,s_Driver_00400354,1,local_114,&local_8,0);
  if (((iVar1 == 0) &&
      (iVar1 = relocation_candidate_00200094
                         (0x80000002,s_System_CurrentControlSet_Service_0040032c,&local_c),
      iVar1 == 0)) &&
     (iVar1 = relocation_candidate_00200094(local_c,local_114,&local_10), iVar1 == 0)) {
    local_8 = (undefined1 *)0x100;
    iVar1 = relocation_candidate_00200074
                      (local_10,s_InfSection_00400320,0,&local_14,local_114,&local_8);
    puVar2 = local_8;
    if (((iVar1 == 0) && (local_14 == 1)) &&
       (puVar2 = (undefined1 *)relocation_candidate_00200000(local_8 + 2,0x200),
       puVar2 != (undefined1 *)0x0)) {
      *puVar2 = 0x5b;
      relocation_candidate_002000d4(puVar2 + 1,local_114,local_8 + -1);
      local_8[(int)puVar2] = 0x5d;
      (local_8 + 1)[(int)puVar2] = 0;
      local_8 = (undefined1 *)0x100;
      iVar1 = relocation_candidate_00200074
                        (local_10,s_InfPath_00400318,0,&local_14,local_114,&local_8);
      if ((iVar1 != 0) || (local_14 != 1)) {
        relocation_candidate_00200008(puVar2,0);
        puVar2 = (undefined1 *)0x0;
      }
    }
    relocation_candidate_0020008c(local_c);
    relocation_candidate_0020008c(local_10);
    if (puVar2 != (undefined1 *)0x0) {
      iVar1 = relocation_candidate_00200094
                        (0x80000002,s_Software_Microsoft_Windows_Curre_004002ec,&local_c);
      if (iVar1 == 0) {
        FUN_00302ae9(param_2,local_c,puVar2,s_DevicePath_004002e0,local_114,local_8);
        if (*param_2 == 0) {
          FUN_00302ae9(param_2,local_c,puVar2,s_OtherDevicePath_004002d0,local_114,local_8);
        }
        relocation_candidate_0020008c(local_c);
      }
      if (*param_2 == 0) {
        relocation_candidate_00200008(puVar2,0);
      }
      else {
        *param_3 = puVar2;
      }
    }
  }
  return;
}



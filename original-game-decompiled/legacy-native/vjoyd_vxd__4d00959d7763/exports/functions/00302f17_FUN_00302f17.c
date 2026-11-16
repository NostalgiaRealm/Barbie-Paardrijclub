
/* ==== FUN_00302f17 @ 00302f17 ==== 
 * signature: undefined FUN_00302f17(void)
 * body: 00302f17-003030a8
 */

undefined4 * FUN_00302f17(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 local_11c [256];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar3 = (undefined4 *)0x0;
  iVar1 = relocation_candidate_00200094
                    (0x80000002,s_System_CurrentControlSet_Control_00400364,&local_14);
  if (iVar1 == 0) {
    local_1c = 0;
    iVar1 = relocation_candidate_002000a4(local_14,0,local_11c,0x100);
    while (iVar1 == 0) {
      local_c = relocation_candidate_00200094(local_14,local_11c,&local_10);
      if (local_c == 0) {
        local_8 = 0;
        relocation_candidate_00200074(local_10,s_OEMData_0040035c,0,0,0,&local_8);
        if ((local_c == 0) && (local_8 != 0)) {
          puVar2 = (undefined4 *)relocation_candidate_00200000(local_8,0x200);
          if (puVar2 == (undefined4 *)0x0) {
LAB_00303006:
            local_8 = 0;
            relocation_candidate_00200074(local_10,s_OEMCallout_0040020c,0,0,0,&local_8);
            if (((local_c == 0) && (local_8 != 0)) &&
               (puVar2 = (undefined4 *)relocation_candidate_00200000(local_8 + 4,0x200),
               puVar2 != (undefined4 *)0x0)) {
              iVar1 = relocation_candidate_00200074
                                (local_10,s_OEMCallout_0040020c,0,&local_18,puVar2 + 1,&local_8);
              if ((iVar1 != 0) || (local_18 != 1)) goto LAB_00303073;
              *puVar2 = puVar3;
              puVar3 = puVar2;
            }
          }
          else {
            local_c = relocation_candidate_00200074
                                (local_10,s_OEMData_0040035c,0,&local_18,puVar2,&local_8);
            if (((local_c == 0) && (local_18 == 3)) && ((*(byte *)((int)puVar2 + 3) & 8) == 0)) {
              relocation_candidate_00200008(puVar2,0);
              goto LAB_00303006;
            }
LAB_00303073:
            relocation_candidate_00200008(puVar2,0);
          }
        }
      }
      local_1c = local_1c + 1;
      iVar1 = relocation_candidate_002000a4(local_14,local_1c,local_11c,0x100);
    }
  }
  return puVar3;
}



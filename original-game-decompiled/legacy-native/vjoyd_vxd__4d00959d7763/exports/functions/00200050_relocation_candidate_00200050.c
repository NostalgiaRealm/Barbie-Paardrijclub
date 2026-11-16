
/* ==== relocation_candidate_00200050 @ 00200050 ==== 
 * signature: undefined relocation_candidate_00200050(void)
 * body: 00200050-00200059;0020005e-00200070
 */

undefined4 relocation_candidate_00200050(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined1 in_CF;
  undefined8 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0027 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar3 = (*pcVar1)();
  uVar2 = (undefined4)uVar3;
  if (!(bool)in_CF) {
    *param_2 = uVar2;
    *param_3 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = 0;
  }
  return uVar2;
}



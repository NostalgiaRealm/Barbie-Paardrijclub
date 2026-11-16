
/* ==== recovered_verified_entry_00432160 @ 00432160 ==== 
 * signature: undefined recovered_verified_entry_00432160(void)
 * body: 00432160-00432165
 * note: Original instruction-boundary correction with independent raw-byte evidence: inventory/delphi-engine-evidence/instruction-repairs.json
 */

/* Original instruction-boundary correction with independent raw-byte evidence:
   inventory/delphi-engine-evidence/instruction-repairs.json */

void recovered_verified_entry_00432160(undefined4 *param_1,char *param_2,int *param_3)

{
  if (*(char *)(param_1[1] + 0xc) == '\x19') {
    if (*(int **)*param_1 == (int *)0x0) {
      FUN_00403518(param_3,0x4321c4);
    }
    else {
      FUN_00431e44(*(int **)*param_1,param_2,param_3);
    }
  }
  else if (*(char *)(param_1[1] + 0xc) == '\x1a') {
    FUN_00403518(param_3,0x4321d0);
  }
  else {
    FUN_00403518(param_3,0x4321e4);
  }
  return;
}




/* ==== recovered_verified_entry_00425490 @ 00425490 ==== 
 * signature: undefined recovered_verified_entry_00425490(void)
 * body: 00425490-004254d9
 * note: Original instruction-boundary correction with independent raw-byte evidence: inventory/delphi-engine-evidence/metadata-boundary-repairs.json
 */

/* Original instruction-boundary correction with independent raw-byte evidence:
   inventory/delphi-engine-evidence/metadata-boundary-repairs.json */

void recovered_verified_entry_00425490(LPCSTR param_1,int *param_2)

{
  LPCSTR pCVar1;
  LPSTR pCVar2;
  
  pCVar1 = FUN_004253f8((char *)(DelphiKnownData_004254da + 10),param_1);
  if ((1 < (int)pCVar1) && ((param_1 + -1)[(int)pCVar1] == '\\')) {
    pCVar2 = CharPrevA(param_1,param_1 + -1 + (int)pCVar1);
    if ((*pCVar2 != ':') && (*pCVar2 != '\\')) {
      pCVar1 = pCVar1 + -1;
    }
  }
  FUN_004037fc((int)param_1,1,(uint)pCVar1,param_2);
  return;
}




/* ==== FUN_0044e61d @ 0044e61d ==== 
 * signature: undefined __register FUN_0044e61d(LPCSTR param_1)
 * body: 0044e61d-0044e61f
 */

void FUN_0044e61d(LPCSTR param_1)

{
  LPSTR pCVar1;
  LPCSTR pCVar2;
  char *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  LPCSTR pCStack_8;
  
  pcStack_18 = (code *)0x44e632;
  pCStack_8 = param_1;
  FUN_004037ac((int)param_1);
  pcStack_1c = thunk_FUN_004030e8;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  if ((pCStack_8 != (LPCSTR)0x0) &&
     (pcStack_18 = (code *)&stack0xfffffffc, pCVar1 = FUN_0042537c(pCStack_8), *pCVar1 != '\\')) {
    FUN_00403600((int *)&pCStack_8,(undefined4 *)(DelphiMetadata_0044e6cc + 8));
  }
  FUN_004035f8((int)pCStack_8);
  pCVar2 = FUN_004037bc(pCStack_8);
  for (pcVar3 = FUN_0042539c(pCVar2,'\\'); pcVar3 != (char *)0x0;
      pcVar3 = FUN_0042539c(pcVar3 + 1,'\\')) {
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0044e6c2;
  pcStack_1c = (code *)0x44e6ba;
  FUN_00403484((int *)&pCStack_8);
  return;
}



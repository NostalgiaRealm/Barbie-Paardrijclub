
/* ==== FUN_2bf62210 @ 2bf62210 ==== 
 * signature: undefined __stdcall FUN_2bf62210(int param_1)
 * body: 2bf62210-2bf622ba
 * note: Original instruction-boundary correction with independent raw-byte evidence: inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/flow-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Original instruction-boundary correction with independent raw-byte evidence:
   inventory/crt-filter-evidence/gcdef_dll__e4dd917fc54c/flow-evidence.json */

void FUN_2bf62210(int param_1)

{
  LSTATUS LVar1;
  HKEY pHStack_204;
  CHAR aCStack_200 [256];
  CHAR aCStack_100 [256];
  
  if (param_1 == 0) {
    __assert(&DAT_2bf79814,s____joycpl_cpp_2bf79818,_DAT_2bf79108 + 1);
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_2bf622c0((int *)param_1,aCStack_200);
    LVar1 = RegCreateKeyA((HKEY)0x80000002,aCStack_200,&pHStack_204);
    if (LVar1 == 0) {
      wsprintfA(aCStack_100,s_Joystick_dConfiguration_2bf797f8,*(int *)(param_1 + 0x138) + 1);
      RegSetValueExA(pHStack_204,aCStack_100,0,3,(BYTE *)(param_1 + 4),0x70);
      RegCloseKey(pHStack_204);
    }
  }
  return;
}



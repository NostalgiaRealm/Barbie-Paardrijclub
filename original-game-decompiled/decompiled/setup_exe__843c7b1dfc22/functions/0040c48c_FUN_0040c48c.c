
/* ==== FUN_0040c48c @ 0040c48c ==== 
 * signature: undefined __register FUN_0040c48c(int * param_1)
 * body: 0040c48c-0040c56a
 */

void FUN_0040c48c(int *param_1)

{
  LPCSTR lpPathName;
  BOOL BVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  LPSECURITY_ATTRIBUTES lpSecurityAttributes;
  LPCSTR *ppCVar3;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  LPCSTR local_c;
  undefined4 *local_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (LPCSTR)0x0;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pcStack_38 = thunk_FUN_00402de0;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  FUN_0040b5c4((int *)&local_c);
  FUN_0040bd34(local_c,0x40c584,(int *)&local_8);
  lpSecurityAttributes = (LPSECURITY_ATTRIBUTES)0x0;
  lpPathName = FUN_0040341c((undefined *)local_8);
  BVar1 = ImportThunk_0040468c(lpPathName,lpSecurityAttributes);
  if (BVar1 == 0) {
    param_1 = (int *)ImportThunk_004046e4();
    ppCVar3 = &local_c;
    FUN_0040bb2c(0x2a,local_8,&local_1c);
    local_18 = local_1c;
    FUN_00404e8c(param_1,&local_20);
    local_14 = local_20;
    FUN_00405440((DWORD)param_1,&local_24);
    local_10 = local_24;
    FUN_0040bafc(0x58,(int)&local_18,2,(int *)ppCVar3);
    iVar2 = FUN_00405af0(0x404808,CONCAT31((int3)((uint)extraout_EDX >> 8),1),(undefined4 *)local_c)
    ;
    FUN_00402e98(iVar2);
  }
  FUN_004031cc(param_1,local_8);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040c572;
  pcStack_38 = (code *)0x40c55d;
  FUN_0040319c(&local_24,3);
  pcStack_38 = (code *)0x40c56a;
  FUN_0040319c((int *)&local_c,2);
  return;
}




/* ==== FUN_00466b10 @ 00466b10 ==== 
 * signature: undefined __register FUN_00466b10(int param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 00466b10-00466d2c
 */

void FUN_00466b10(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  LPCSTR pCVar4;
  LSTATUS LVar5;
  int unaff_EBX;
  undefined **ppuVar6;
  int unaff_ESI;
  int unaff_EDI;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  HKEY *ulOptions;
  REGSAM samDesired;
  HKEY *in_stack_ffffffcc;
  HKEY local_28;
  HKEY local_24;
  HKEY local_20;
  char *local_10;
  int *local_c;
  int local_8;
  
  local_10 = (char *)0x4;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != (char *)0x0);
  local_20 = (HKEY)0x466b31;
  local_c = param_2;
  local_8 = param_1;
  FUN_004037ac(param_1);
  local_24 = (HKEY)thunk_FUN_004030e8;
  local_28 = (HKEY)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  local_20 = (HKEY)&stack0xfffffffc;
  FUN_0040383c(&local_8,1,4);
  iVar2 = FUN_0042d8fc(0x5c,local_8);
  if (iVar2 != 0) {
    FUN_004037fc(local_8,1,iVar2 - 1,(int *)&local_10);
    if (local_10 != (char *)0x0) {
      local_20 = (HKEY)0x0;
      iVar7 = 5;
      ppuVar6 = &PTR_DelphiKnownData_00466ac4_8__0047d064;
      do {
        iVar3 = FUN_00406e10(*ppuVar6,local_10);
        if (iVar3 == 0) {
          local_20 = (HKEY)ppuVar6[1];
          break;
        }
        ppuVar6 = ppuVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      if (local_20 != (HKEY)0x0) {
        FUN_004037fc(local_8,iVar2 + 1,0x7fffffff,(int *)&local_10);
        iVar2 = FUN_0042d8fc(0x7c,(int)local_10);
        if (iVar2 == 0) {
          iVar2 = FUN_004035f8((int)local_10);
          iVar2 = iVar2 + 1;
        }
        FUN_004037fc((int)local_10,iVar2 + 1,0x7fffffff,(int *)&stack0xffffffe4);
        FUN_00403928((int *)&local_10,iVar2 - 1);
        iVar2 = FUN_0042d8fc(0x2c,(int)local_10);
        if (iVar2 != 0) {
          FUN_004037fc((int)local_10,1,iVar2 - 1,(int *)&stack0xffffffec);
          FUN_004037fc((int)local_10,iVar2 + 1,0x7fffffff,(int *)&stack0xffffffe8);
          cVar1 = FUN_0042d7f8((int *)&stack0xffffffec);
          if (cVar1 != '\0') {
            cVar1 = FUN_0042d7f8((int *)&stack0xffffffe8);
            if (cVar1 != '\0') {
              cVar1 = FUN_0042d7f8((int *)&stack0xffffffe4);
              if (cVar1 != '\0') {
                FUN_00467f9c(unaff_EDI,*(int *)(param_4 + -4),*(int *)(param_4 + -8),local_c);
                in_stack_ffffffcc = (PHKEY)0x1;
                samDesired = 0;
                ulOptions = &local_28;
                FUN_00467f9c(unaff_EBX,*(int *)(param_4 + -4),*(int *)(param_4 + -8),
                             (int *)ulOptions);
                pCVar4 = FUN_004037bc((undefined *)local_28);
                LVar5 = RegOpenKeyExA(local_20,pCVar4,(DWORD)ulOptions,samDesired,in_stack_ffffffcc)
                ;
                if (LVar5 == 0) {
                  in_stack_ffffffcc = &local_28;
                  FUN_00467f9c(unaff_ESI,*(int *)(param_4 + -4),*(int *)(param_4 + -8),
                               (int *)in_stack_ffffffcc);
                  pCVar4 = FUN_004037bc((undefined *)local_28);
                  FUN_0042dcbc(local_24,pCVar4,local_c);
                  RegCloseKey(local_24);
                }
                goto LAB_00466d02;
              }
            }
          }
        }
      }
    }
  }
  FUN_00468958(0x466d44);
LAB_00466d02:
  *in_FS_OFFSET = in_stack_ffffffcc;
  FUN_00403484((int *)&local_28);
  FUN_004034a4((int *)&stack0xffffffe4,4);
  FUN_00403484(&local_8);
  return;
}



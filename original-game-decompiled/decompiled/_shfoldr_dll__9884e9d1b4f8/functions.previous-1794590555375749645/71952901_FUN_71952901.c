
/* ==== FUN_71952901 @ 71952901 ==== 
 * signature: BOOL __stdcall FUN_71952901(LPCWSTR param_1, LPVOID param_2, uint param_3)
 * body: 71952901-7195296a
 */

BOOL FUN_71952901(LPCWSTR param_1,LPVOID param_2,uint param_3)

{
  PACL pDacl;
  int iVar1;
  BOOL BVar2;
  BOOL BVar3;
  undefined1 local_18 [20];
  
  BVar3 = 0;
  pDacl = FUN_719528d1(param_3);
  if (pDacl != (PACL)0x0) {
    iVar1 = FUN_7195286d(pDacl,param_2,param_3);
    if (iVar1 != 0) {
      BVar2 = InitializeSecurityDescriptor(local_18,1);
      if (BVar2 != 0) {
        BVar2 = SetSecurityDescriptorDacl(local_18,1,pDacl,0);
        if (BVar2 != 0) {
          BVar3 = SetFileSecurityW(param_1,4,local_18);
        }
      }
    }
    GlobalFree(pDacl);
  }
  return BVar3;
}



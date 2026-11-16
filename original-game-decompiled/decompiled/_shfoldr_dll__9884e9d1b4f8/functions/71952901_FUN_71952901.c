
/* ==== FUN_71952901 @ 71952901 ==== 
 * signature: BOOL __stdcall FUN_71952901(LPCWSTR param_1, LPVOID param_2, uint param_3)
 * body: 71952901-7195296a
 */

BOOL FUN_71952901(LPCWSTR param_1,LPVOID param_2,uint param_3)

{
  PACL pAVar1;
  int iVar2;
  BOOL BVar3;
  undefined1 local_18 [20];
  
  BVar3 = 0;
  pAVar1 = FUN_719528d1(param_3);
  if (pAVar1 != (PACL)0x0) {
    iVar2 = FUN_7195286d(pAVar1,param_2,param_3);
    if (iVar2 != 0) {
      iVar2 = (*(code *)0x2dde)(local_18,1);
      if (iVar2 != 0) {
        iVar2 = (*(code *)0x2dc2)(local_18,1,pAVar1,0);
        if (iVar2 != 0) {
          BVar3 = (*(code *)0x2dae)(param_1,4,local_18);
        }
      }
    }
    (*(code *)0x2cd4)(pAVar1);
  }
  return BVar3;
}



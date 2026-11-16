
/* ==== FUN_71952816 @ 71952816 ==== 
 * signature: BOOL __stdcall FUN_71952816(PACL param_1, DWORD param_2, DWORD param_3, PSID param_4)
 * body: 71952816-7195286c
 */

BOOL FUN_71952816(PACL param_1,DWORD param_2,DWORD param_3,PSID param_4)

{
  int iVar1;
  BOOL BVar2;
  undefined1 local_420 [520];
  undefined1 local_218 [520];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x104;
  local_8 = 0x104;
  iVar1 = (*(code *)0x2d80)(0,param_4,local_420,&local_c,local_218,&local_8,local_10);
  if (iVar1 == 0) {
    BVar2 = 0;
  }
  else {
    BVar2 = (*(code *)0x2d6a)(param_1,param_2,param_3,param_4);
  }
  return BVar2;
}



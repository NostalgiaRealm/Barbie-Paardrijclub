
/* ==== FUN_7195187a @ 7195187a ==== 
 * signature: int __stdcall FUN_7195187a(undefined4 param_1, LPWSTR param_2, undefined4 param_3, undefined4 param_4)
 * body: 7195187a-7195190f
 */

int FUN_7195187a(undefined4 param_1,LPWSTR param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined1 local_108 [260];
  
  iVar3 = 0;
  iVar1 = (*(code *)0x2aa2)("shell32.dll");
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0x2a82)(iVar1,0xaf);
    if (pcVar2 != (code *)0x0) {
      iVar3 = FUN_7195183d();
      if (iVar3 == 0) {
        local_108[0] = 0;
        iVar3 = (*pcVar2)(param_1,local_108,param_3,param_4);
        if (iVar3 != 0) {
          (*(code *)0x2ac2)(0,8,local_108,0xffffffff,param_2,0x104);
        }
      }
      else {
        iVar3 = (*pcVar2)(param_1,param_2,param_3,param_4);
      }
    }
    (*(code *)0x2a94)(iVar1);
  }
  return iVar3;
}



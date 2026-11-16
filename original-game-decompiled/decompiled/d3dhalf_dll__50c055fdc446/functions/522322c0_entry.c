
/* ==== entry @ 522322c0 ==== 
 * signature: int __stdcall entry(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 522322c0-5223238d
 */

int entry(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == 1) {
    DAT_5223c7a4 = DAT_5223c7a4 + 1;
  }
  else if (param_2 == 0) {
    if (DAT_5223c7a4 < 1) {
      return 0;
    }
    DAT_5223c7a4 = DAT_5223c7a4 + -1;
  }
  if ((param_2 == 1) || (param_2 == 2)) {
    if (DAT_52250ee0 != (code *)0x0) {
      iVar2 = (*DAT_52250ee0)(param_1,param_2,param_3);
    }
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_52232170(param_1,param_2);
      goto LAB_52232339;
    }
LAB_52232347:
    if (iVar1 != 0) goto LAB_5223235a;
  }
  else {
LAB_52232339:
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = FUN_52221000();
      goto LAB_52232347;
    }
  }
  if (param_2 == 1) {
    __mtterm();
    FUN_52233730();
  }
LAB_5223235a:
  if ((param_2 == 0) || (param_2 == 3)) {
    iVar2 = FUN_52232170(param_1,param_2);
    if (iVar2 == 0) {
      iVar1 = 0;
    }
    if ((iVar1 != 0) && (DAT_52250ee0 != (code *)0x0)) {
      iVar1 = (*DAT_52250ee0)(param_1,param_2,param_3);
    }
  }
  return iVar1;
}



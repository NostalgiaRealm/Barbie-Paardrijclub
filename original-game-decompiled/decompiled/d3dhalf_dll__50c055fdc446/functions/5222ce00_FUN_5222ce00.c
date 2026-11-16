
/* ==== FUN_5222ce00 @ 5222ce00 ==== 
 * signature: int __cdecl FUN_5222ce00(undefined4 * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, int * param_6)
 * body: 5222ce00-5222ce7b
 */

int __cdecl
FUN_5222ce00(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int *param_6)

{
  int iVar1;
  int unaff_retaddr;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (param_2 == 0) {
    return -0x7789ff01;
  }
  iVar1 = FUN_52231070(param_1,param_2);
  if (iVar1 == 0) {
    if (unaff_retaddr != 0) {
      *param_6 = unaff_retaddr;
      return 0;
    }
    *param_5 = uStack_44;
    param_5[1] = uStack_40;
    param_5[2] = uStack_3c;
    param_5[3] = uStack_38;
    iVar1 = 0;
    *param_6 = 0;
  }
  return iVar1;
}




/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: undefined4 __thiscall FUN_10001620(void * this, short * param_1, undefined4 param_2, int * param_3, int param_4)
 * body: 10001620-100016c1
 */

undefined4 __thiscall
FUN_10001620(void *this,short *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  short sVar2;
  DWORD DVar3;
  
  iVar1 = *(int *)((int)this + 0x7138);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = (short)iVar1;
  if (iVar1 == 2) {
    sVar2 = Ordinal_9(param_3);
    param_1[1] = sVar2;
    if (param_4 == 0) goto LAB_10001693;
    param_1[2] = -1;
    param_1[3] = -1;
  }
  else {
    if (iVar1 != 6) {
      return 0;
    }
    sVar2 = Ordinal_9(param_3);
    param_1[6] = sVar2;
    if (param_4 == 0) goto LAB_10001693;
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[5] = -1;
  }
  if (param_4 != 0) {
    return 1;
  }
LAB_10001693:
  param_1[0] = 0x10;
  param_1[1] = 0;
  DVar3 = FUN_10005700(iVar1,param_1,(undefined4 *)param_1,param_3);
  if (DVar3 == 0) {
    return 1;
  }
  return 0;
}



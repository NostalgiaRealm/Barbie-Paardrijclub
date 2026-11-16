
/* ==== FUN_0046f710 @ 0046f710 ==== 
 * signature: bool __thiscall FUN_0046f710(void * this, int param_1)
 * body: 0046f710-0046f768
 */

bool __thiscall FUN_0046f710(void *this,int param_1)

{
  short sVar1;
  
  switch(param_1) {
  case 1:
    sVar1 = (**(code **)(*(int *)this + 0x34))(8);
    return sVar1 == 8;
  case 2:
    if (DAT_00808004 == 0) goto switchD_0046f71a_caseD_4;
    break;
  case 4:
    if (DAT_00808004 != 0) goto switchD_0046f71a_caseD_4;
    break;
  case 5:
switchD_0046f71a_caseD_4:
    sVar1 = (**(code **)(*(int *)this + 0x34))(0x10);
    return sVar1 == 0x10;
  }
  return false;
}



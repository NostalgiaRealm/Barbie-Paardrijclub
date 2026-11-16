
/* ==== FUN_50023dc0 @ 50023dc0 ==== 
 * signature: undefined __cdecl FUN_50023dc0(int param_1, int * param_2)
 * body: 50023dc0-50023ec6
 */

void __cdecl FUN_50023dc0(int param_1,int *param_2)

{
  int iVar1;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_88 [17];
  int local_44 [17];
  
  FUN_50015290(*(int *)(param_1 + 0x30),&local_cc);
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    if (local_cc == 0) {
      local_cc = 2;
    }
    local_c8 = -local_c8;
    local_c4 = -local_c4;
    local_c0 = -local_c0;
  }
  switch(iVar1) {
  case 0:
  case 2:
    FUN_50023ee0(param_1,param_2);
    FUN_50023780(param_1,local_88);
    FUN_50012340(local_44,local_88);
    FUN_50011440(param_2,param_2,local_44);
    break;
  case 1:
  case 3:
    FUN_50023880(param_1,local_88);
    FUN_50012340(param_2,local_88);
  }
  FUN_50012340(&local_cc,&local_cc);
  FUN_50011440(param_2,param_2,&local_cc);
  return;
}



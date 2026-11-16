
/* ==== FUN_500239e0 @ 500239e0 ==== 
 * signature: undefined __cdecl FUN_500239e0(int param_1, int * param_2)
 * body: 500239e0-50023aaa
 */

void __cdecl FUN_500239e0(int param_1,int *param_2)

{
  int iVar1;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_44 [17];
  
  FUN_50015290(*(int *)(param_1 + 0x30),&local_88);
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    if (local_88 == 0) {
      local_88 = 2;
    }
    local_84 = -local_84;
    local_80 = -local_80;
    local_7c = -local_7c;
  }
  switch(iVar1) {
  case 0:
  case 2:
    FUN_50023780(param_1,param_2);
    FUN_50023ac0(param_1,local_44);
    FUN_50011440(param_2,param_2,local_44);
    break;
  case 1:
  case 3:
    FUN_50023880(param_1,param_2);
  }
  FUN_50011440(param_2,&local_88,param_2);
  return;
}



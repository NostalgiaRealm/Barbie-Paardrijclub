
/* ==== FUN_0044b200 @ 0044b200 ==== 
 * signature: int __thiscall FUN_0044b200(void * this, UINT param_1, UINT param_2)
 * body: 0044b200-0044b293
 */

int __thiscall FUN_0044b200(void *this,UINT param_1,UINT param_2)

{
  int iVar1;
  CHAR local_240 [64];
  CHAR local_200 [512];
  
  LoadStringA(DAT_00825384,param_1,local_200,0x200);
  LoadStringA(DAT_00825384,5,local_240,0x40);
  FUN_0044e660((int)this);
  ShowCursor(1);
  DAT_0080a300 = 1;
  iVar1 = MessageBoxA(DAT_008253a0,local_200,local_240,param_2);
  DAT_0080a300 = 0;
  ShowCursor(0);
  return iVar1;
}



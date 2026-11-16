
/* ==== FUN_0044b91c @ 0044b91c ==== 
 * signature: undefined __register FUN_0044b91c(int * param_1, int param_2)
 * body: 0044b91c-0044b99c
 */

void FUN_0044b91c(int *param_1,int param_2)

{
  byte bVar1;
  uint bErase;
  HWND hWnd;
  tagRECT *lpRect;
  tagRECT local_18;
  
  lpRect = &local_18;
  FUN_0042c4f4(param_1,param_2,&local_18);
  bVar1 = FUN_0044ae90((int)param_1,param_2);
  local_18.left = local_18.left + (uint)bVar1 * (param_1[0x56] * 2 + param_1[0x52]);
  bVar1 = FUN_0044ae90((int)param_1,param_2);
  local_18.right = (bVar1 + 1) * (param_1[0x56] * 2 + param_1[0x52]) + local_18.left;
  bErase = (uint)(param_1[0x5d] != 0);
  hWnd = (HWND)FUN_004186b4(param_1);
  InvalidateRect(hWnd,lpRect,bErase);
  return;
}



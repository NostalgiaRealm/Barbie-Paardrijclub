
/* ==== FUN_0046b6f4 @ 0046b6f4 ==== 
 * signature: undefined __register FUN_0046b6f4(int * param_1, int * param_2)
 * body: 0046b6f4-0046b7a2
 */

void FUN_0046b6f4(int *param_1,int *param_2)

{
  uint uVar1;
  HWND hWndFrom;
  int iVar2;
  int iVar3;
  int iVar4;
  HWND hWndTo;
  tagPOINT *ptVar5;
  UINT cPoints;
  tagPOINT local_20;
  int local_18;
  int local_14;
  
  if ((DAT_0047f088 & 1) == 0) {
    iVar4 = GetSystemMetrics(1);
    ptVar5 = &local_20;
    iVar2 = GetSystemMetrics(0);
    FUN_0040b150(0,0,iVar2,&ptVar5->x,iVar4);
  }
  else {
    ptVar5 = &local_20;
    (**(code **)(*param_1 + 0x2c))(param_1,&local_20);
    cPoints = 2;
    hWndTo = (HWND)0x0;
    hWndFrom = (HWND)FUN_004186b4(param_1);
    MapWindowPoints(hWndFrom,hWndTo,ptVar5,cPoints);
  }
  iVar4 = local_18 + local_20.x >> 1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + (uint)((local_18 + local_20.x & 1U) != 0);
  }
  uVar1 = param_2[0xb];
  iVar2 = (int)uVar1 >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((uVar1 & 1) != 0);
  }
  iVar4 = iVar4 - iVar2;
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  iVar2 = local_14 + local_20.y >> 1;
  if (iVar2 < 0) {
    iVar2 = iVar2 + (uint)((local_14 + local_20.y & 1U) != 0);
  }
  iVar3 = param_2[0xc] >> 1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + (uint)((param_2[0xc] & 1U) != 0);
  }
  iVar2 = iVar2 - iVar3;
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  (**(code **)(*param_2 + 0x4c))(param_2,iVar4,iVar2,param_2[0xc],uVar1);
  return;
}




/* ==== FUN_00411e94 @ 00411e94 ==== 
 * signature: undefined __register FUN_00411e94(int * param_1)
 * body: 00411e94-00411ecf
 */

void FUN_00411e94(int *param_1)

{
  HMENU pHVar1;
  int iVar2;
  UINT uPosition;
  UINT uFlags;
  
  while( true ) {
    pHVar1 = (HMENU)FUN_00411f80((int)param_1);
    iVar2 = GetMenuItemCount(pHVar1);
    if (iVar2 < 1) break;
    uFlags = 0x400;
    uPosition = 0;
    pHVar1 = (HMENU)FUN_00411f80((int)param_1);
    RemoveMenu(pHVar1,uPosition,uFlags);
  }
  FUN_00411e0c((int)param_1);
  (**(code **)(*param_1 + 0x28))(param_1,0);
  return;
}



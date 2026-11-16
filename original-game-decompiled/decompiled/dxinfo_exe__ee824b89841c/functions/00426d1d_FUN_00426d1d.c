
/* ==== FUN_00426d1d @ 00426d1d ==== 
 * signature: int __fastcall FUN_00426d1d(CDockBar * param_1)
 * body: 00426d1d-00426d57
 */

int __fastcall FUN_00426d1d(CDockBar *param_1)

{
  CControlBar *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    do {
      pCVar1 = CDockBar::GetDockedControlBar(param_1,iVar4);
      if (pCVar1 != (CControlBar *)0x0) {
        iVar2 = (**(code **)(*(int *)pCVar1 + 0xd0))();
        if (iVar2 != 0) {
          iVar3 = iVar3 + 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x84));
  }
  return iVar3;
}



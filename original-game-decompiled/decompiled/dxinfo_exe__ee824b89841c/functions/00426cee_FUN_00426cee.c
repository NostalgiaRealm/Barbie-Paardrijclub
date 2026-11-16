
/* ==== FUN_00426cee @ 00426cee ==== 
 * signature: int __fastcall FUN_00426cee(CDockBar * param_1)
 * body: 00426cee-00426d1c
 */

int __fastcall FUN_00426cee(CDockBar *param_1)

{
  CControlBar *pCVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x84)) {
    do {
      pCVar1 = CDockBar::GetDockedControlBar(param_1,iVar2);
      if (pCVar1 != (CControlBar *)0x0) {
        iVar3 = iVar3 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x84));
  }
  return iVar3;
}



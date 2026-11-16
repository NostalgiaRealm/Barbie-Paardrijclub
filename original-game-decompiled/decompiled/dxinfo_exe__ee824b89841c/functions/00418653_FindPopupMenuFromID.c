
/* ==== FindPopupMenuFromID @ 00418653 ==== 
 * signature: CMenu * __cdecl FindPopupMenuFromID(CMenu * param_1, uint param_2)
 * body: 00418653-004186b3
 * note: Library Function - Single Match  class CMenu * __cdecl FindPopupMenuFromID(class CMenu *,unsigned int)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    class CMenu * __cdecl FindPopupMenuFromID(class CMenu *,unsigned int)
   
   Library: Visual Studio 1998 Release */

CMenu * __cdecl FindPopupMenuFromID(CMenu *param_1,uint param_2)

{
  int iVar1;
  HMENU pHVar2;
  CMenu *pCVar3;
  UINT UVar4;
  int nPos;
  CMenu *pCVar5;
  
  nPos = 0;
  pCVar5 = param_1 + 4;
  iVar1 = GetMenuItemCount(*(HMENU *)pCVar5);
  do {
    if (iVar1 <= nPos) {
      return (CMenu *)0x0;
    }
    pHVar2 = GetSubMenu(*(HMENU *)pCVar5,nPos);
    pCVar3 = CMenu::FromHandle(pHVar2);
    if (pCVar3 == (CMenu *)0x0) {
      UVar4 = GetMenuItemID(*(HMENU *)pCVar5,nPos);
      if (UVar4 == param_2) {
        pCVar5 = CMenu::FromHandlePermanent(*(HMENU__ **)pCVar5);
        return pCVar5;
      }
    }
    else {
      pCVar3 = FindPopupMenuFromID(pCVar3,param_2);
      if (pCVar3 != (CMenu *)0x0) {
        return pCVar3;
      }
    }
    nPos = nPos + 1;
  } while( true );
}



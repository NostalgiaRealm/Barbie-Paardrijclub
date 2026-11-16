
/* ==== FUN_00426e40 @ 00426e40 ==== 
 * signature: undefined __thiscall FUN_00426e40(void * this, char * param_1)
 * body: 00426e40-00426ea6
 */

void __thiscall FUN_00426e40(void *this,char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  CHAR *pCVar5;
  char *pcVar6;
  LPSTR pCVar7;
  LPSTR pCVar8;
  LPCITEMIDLIST local_8;
  IMalloc *local_4;
  
  SHGetMalloc(&local_4);
  SHGetSpecialFolderLocation((HWND)0x0,0x10,&local_8);
  pCVar8 = (LPSTR)((int)this + 4);
  SHGetPathFromIDListA(local_8,pCVar8);
  if (pCVar8 != (LPSTR)0x0) {
    uVar2 = 0xffffffff;
    do {
      pcVar6 = param_1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      pcVar6 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar6;
    } while (cVar1 != '\0');
    uVar2 = ~uVar2;
    iVar3 = -1;
    do {
      pCVar7 = pCVar8;
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      pCVar7 = pCVar8 + 1;
      cVar1 = *pCVar8;
      pCVar8 = pCVar7;
    } while (cVar1 != '\0');
    pCVar5 = pcVar6 + -uVar2;
    pCVar8 = pCVar7 + -1;
    for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)pCVar8 = *(undefined4 *)pCVar5;
      pCVar5 = pCVar5 + 4;
      pCVar8 = pCVar8 + 4;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *pCVar8 = *pCVar5;
      pCVar5 = pCVar5 + 1;
      pCVar8 = pCVar8 + 1;
    }
  }
  return;
}




/* ==== FUN_10004870 @ 10004870 ==== 
 * signature: undefined4 __thiscall FUN_10004870(void * this, int param_1, int param_2)
 * body: 10004870-10004954
 */

undefined4 __thiscall FUN_10004870(void *this,int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    iVar1 = 0x10;
    bVar4 = true;
    pcVar2 = (char *)((int)this + 0x7048);
    pcVar3 = (char *)(param_2 + 4);
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if ((((bVar4) && (*(int *)((int)this + 0x28) == 1)) &&
        (*(uint *)((int)this + 0x7060) < *(uint *)((int)this + 0x705c))) &&
       ((*(LPCSTR)((int)this + 0x709c) == '\0' ||
        (iVar1 = lstrcmpA((LPCSTR)((int)this + 0x709c),(LPCSTR)(param_2 + 0x58)), iVar1 == 0)))) {
      return 1;
    }
  }
  if ((param_1 == 0x6172) &&
     (bVar4 = *(uint *)((int)this + 0x71e4) == 0x100, *(uint *)((int)this + 0x71e4) < 0x100)) {
    iVar1 = 0x10;
    pcVar2 = (char *)((int)this + 0x7048);
    pcVar3 = (char *)(param_2 + 4);
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = 0x10;
      pcVar2 = &DAT_10006048;
      pcVar3 = (char *)(param_2 + 4);
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (!bVar4) {
        return 0;
      }
    }
    if (((*(byte *)(param_2 + 0x20) & 2) != 0) ||
       (((*(uint *)((int)this + 0x7060) < *(uint *)((int)this + 0x705c) &&
         (*(int *)((int)this + 0x28) == 1)) &&
        ((*(LPCSTR)((int)this + 0x709c) == '\0' ||
         (iVar1 = lstrcmpA((LPCSTR)((int)this + 0x709c),(LPCSTR)(param_2 + 0x58)), iVar1 == 0))))))
    {
      return 1;
    }
  }
  return 0;
}



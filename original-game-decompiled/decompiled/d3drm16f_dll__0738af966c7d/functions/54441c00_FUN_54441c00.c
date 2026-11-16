
/* ==== FUN_54441c00 @ 54441c00 ==== 
 * signature: undefined __thiscall FUN_54441c00(void * this, char * param_1)
 * body: 54441c00-54441c4b
 */

void __thiscall FUN_54441c00(void *this,char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined1 in_ZF;
  
  iVar1 = 0x50;
  pcVar2 = (char *)((int)this + 0xc);
  pcVar3 = param_1;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    in_ZF = *pcVar2 == *pcVar3;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while ((bool)in_ZF);
  if (!(bool)in_ZF) {
    pcVar2 = (char *)((int)this + 0xc);
    for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined4 *)pcVar2 = *(undefined4 *)param_1;
      param_1 = param_1 + 4;
      pcVar2 = pcVar2 + 4;
    }
    if (*(int **)((int)this + 0x54) == (int *)0x0) {
      *(undefined4 *)((int)this + 0x68) = 0;
    }
    else {
      iVar1 = **(int **)((int)this + 0x54);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar1 + 0x4c);
      *(int *)((int)this + 0x68) = iVar1;
    }
    FUN_54441c50((int)this);
  }
  return;
}



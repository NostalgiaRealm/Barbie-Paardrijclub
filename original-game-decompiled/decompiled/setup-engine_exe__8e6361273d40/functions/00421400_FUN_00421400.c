
/* ==== FUN_00421400 @ 00421400 ==== 
 * signature: int __register FUN_00421400(int param_1)
 * body: 00421400-0042144a
 */

int FUN_00421400(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((*(char *)(param_1 + 0x116) == '\x02') && (*(int *)(param_1 + 0x130) != 0)) {
    iVar1 = FUN_0042358c(DAT_0047e628);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_00423580(DAT_0047e628,iVar3);
        if (*(char *)(iVar2 + 0x116) == '\x01') {
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar4;
}



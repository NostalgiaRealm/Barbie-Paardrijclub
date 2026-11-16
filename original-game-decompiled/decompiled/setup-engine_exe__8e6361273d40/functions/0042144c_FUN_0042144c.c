
/* ==== FUN_0042144c @ 0042144c ==== 
 * signature: int __register FUN_0042144c(int param_1, int param_2)
 * body: 0042144c-0042149a
 */

int FUN_0042144c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x116) == '\x02') && (*(int *)(param_1 + 0x130) != 0)) &&
     (iVar1 = FUN_0042358c(DAT_0047e628), -1 < iVar1 + -1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00423580(DAT_0047e628,iVar3);
      if ((*(char *)(iVar2 + 0x116) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}



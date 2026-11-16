
/* ==== FUN_00477340 @ 00477340 ==== 
 * signature: uint __thiscall FUN_00477340(void * this, int param_1)
 * body: 00477340-004773c1
 */

uint __thiscall FUN_00477340(void *this,int param_1)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  short sVar4;
  
  uVar1 = *(uint *)((int)this + 0x9440);
  if (*(int *)(uVar1 + 0xc) != *(int *)(*(int *)(param_1 + 0x9440) + 0xc)) {
    return uVar1 & 0xffff0000;
  }
  sVar4 = *(short *)(uVar1 + 0xc);
  pcVar2 = *(char **)(uVar1 + 8);
  if (sVar4 != 0) {
    pcVar3 = (char *)(*(int *)(*(int *)(param_1 + 0x9440) + 8) + 1);
    while( true ) {
      sVar4 = sVar4 + -1;
      if (((pcVar2[2] != pcVar3[1]) || (pcVar2[1] != *pcVar3)) || (*pcVar2 != pcVar3[-1])) break;
      pcVar2 = pcVar2 + 4;
      pcVar3 = pcVar3 + 4;
      if (sVar4 == 0) {
        return CONCAT22((short)((uint)pcVar2 >> 0x10),1);
      }
    }
    return (uint)pcVar2 & 0xffff0000;
  }
  return CONCAT22((short)((uint)pcVar2 >> 0x10),1);
}



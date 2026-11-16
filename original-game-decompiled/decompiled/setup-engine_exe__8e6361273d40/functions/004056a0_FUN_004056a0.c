
/* ==== FUN_004056a0 @ 004056a0 ==== 
 * signature: undefined __register FUN_004056a0(int param_1, undefined1 * param_2)
 * body: 004056a0-00405709
 */

void FUN_004056a0(int param_1,undefined1 *param_2)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  char *pcVar4;
  float10 in_ST0;
  float10 fVar5;
  unkbyte10 local_e;
  
  *param_2 = 0x30;
  fVar5 = ROUND(in_ST0 * (float10)(double)0x4376345785d8a000);
  if ((float10)(double)0x43abc16d674ec800 <= fVar5) {
    fVar5 = fVar5 - (float10)(double)0x43abc16d674ec800;
    *param_2 = 0x31;
  }
  local_e = to_bcd(fVar5);
  iVar1 = 8;
  psVar2 = (short *)(param_2 + 1);
  do {
    psVar3 = psVar2 + 1;
    *psVar2 = (CONCAT11(*(byte *)((int)&local_e + iVar1),*(byte *)((int)&local_e + iVar1) >> 4) &
              0xfff) + 0x3030;
    iVar1 = iVar1 + -1;
    psVar2 = psVar3;
  } while (-1 < iVar1);
  iVar1 = param_1 + -0x12;
  if (param_1 < 0x12) {
    pcVar4 = (char *)((int)psVar3 + iVar1);
    if ('4' < *pcVar4) {
      while( true ) {
        pcVar4 = pcVar4 + -1;
        *pcVar4 = *pcVar4 + '\x01';
        if (*pcVar4 < ':') break;
        *pcVar4 = '0';
      }
    }
  }
  else {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *(undefined1 *)psVar3 = 0x30;
      psVar3 = (short *)((int)psVar3 + 1);
    }
  }
  return;
}



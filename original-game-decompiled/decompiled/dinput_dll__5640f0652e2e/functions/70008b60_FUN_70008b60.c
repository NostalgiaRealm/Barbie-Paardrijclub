
/* ==== FUN_70008b60 @ 70008b60 ==== 
 * signature: undefined __stdcall FUN_70008b60(undefined4 param_1, uint * param_2, int param_3)
 * body: 70008b60-70008bcd
 */

void FUN_70008b60(undefined4 param_1,uint *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_2;
  if (((DAT_70010440 & 4) != 0) ||
     (uVar2 = FUN_70008880(0x110,&param_1,4,param_2,0x10), (int)uVar2 < 0)) {
    *puVar1 = 3;
    uVar2 = *(uint *)(param_3 + 0x60);
    if ((uVar2 & 1) != 0) {
      *puVar1 = 7;
    }
    if ((uVar2 & 2) != 0) {
      *puVar1 = *puVar1 | 8;
    }
    if ((uVar2 & 4) != 0) {
      *puVar1 = *puVar1 | 0x10;
    }
    if ((uVar2 & 8) != 0) {
      *puVar1 = *puVar1 | 0x20;
    }
    if ((uVar2 & 0x10) != 0) {
      *puVar1 = *puVar1 | 0x40;
    }
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}




/* ==== FUN_544508d0 @ 544508d0 ==== 
 * signature: undefined4 __cdecl FUN_544508d0(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 544508d0-54450915
 */

undefined4 __cdecl FUN_544508d0(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (int)(param_3 & param_1 | param_2 & param_4) >> 10;
  bVar1 = *(byte *)((uVar2 >> 1) + DAT_5449cd48);
  if ((uVar2 & 1) == 0) {
    bVar1 = bVar1 & 0xf;
  }
  else {
    bVar1 = bVar1 >> 4;
  }
  DAT_5449cd3c = 0xff;
  return *(undefined4 *)(param_5 + (uint)bVar1 * 4);
}



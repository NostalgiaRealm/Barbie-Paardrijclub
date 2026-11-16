
/* ==== FUN_baad4c30 @ baad4c30 ==== 
 * signature: undefined4 __cdecl FUN_baad4c30(int param_1, int param_2, uint * param_3, int param_4, int param_5, uint * param_6, uint param_7, int param_8, int param_9)
 * body: baad4c30-baad4e5d
 */

undefined4 __cdecl
FUN_baad4c30(int param_1,int param_2,uint *param_3,int param_4,int param_5,uint *param_6,
            uint param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  local_10 = *param_6;
  local_c = param_6[1];
  local_8 = param_6[2];
  local_4 = param_6[3];
  local_18 = param_3[2];
  local_1c = param_3[1];
  local_20 = *param_3;
  local_14 = param_3[3];
  if ((local_18 == local_20) || (local_14 == local_1c)) {
    return 0;
  }
  DAT_baada374 = 0xffffff;
  if ((*(int *)(param_4 + 0x10) == 3) && (*(short *)(param_4 + 0xe) == 0x20)) {
    DAT_baada374 = *(uint *)(param_4 + 0x28) | *(uint *)(param_4 + 0x2c) | *(uint *)(param_4 + 0x30)
    ;
  }
  iVar1 = FUN_baad4fb0(*(undefined4 *)(param_4 + 0x10),(char)*(undefined2 *)(param_4 + 0xe));
  uVar2 = FUN_baad4fb0(*(undefined4 *)(param_1 + 0x10),(char)*(undefined2 *)(param_1 + 0xe));
  uVar2 = iVar1 << 0x10 | uVar2 & 0xffff;
  if (uVar2 < 0x2200221) {
    if (uVar2 == 0x2200220) {
      uVar3 = FUN_baad3810(param_1,param_2,(int *)&local_20,param_4,param_5,(int *)&local_10,param_7
                           ,param_8,param_9);
      return uVar3;
    }
    if (uVar2 != 0x80008) {
      return 0x8000ffff;
    }
    uVar3 = FUN_baad26b0(param_1,param_2,(int *)&local_20,param_4,param_5,(int *)&local_10,param_7,
                         param_8,param_9);
    return uVar3;
  }
  if (uVar2 == 0x6100610) {
    uVar3 = FUN_baad2f60(param_1,param_2,(int *)&local_20,param_4,param_5,(int *)&local_10,param_7,
                         param_8,param_9);
    return uVar3;
  }
  if (uVar2 != 0xff01ff01) {
    if (uVar2 != 0xff18ff18) {
      return 0x8000ffff;
    }
    uVar3 = FUN_baad3cd0(param_1,param_2,(int *)&local_20,param_4,param_5,(int *)&local_10,param_7,
                         param_8,param_9);
    return uVar3;
  }
  uVar3 = FUN_baad2460(param_1,param_2,&local_20,param_4,param_5,&local_10,param_7,param_8,param_9);
  return uVar3;
}



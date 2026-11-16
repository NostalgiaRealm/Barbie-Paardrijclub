
/* ==== FUN_5888a080 @ 5888a080 ==== 
 * signature: undefined4 __cdecl FUN_5888a080(int param_1)
 * body: 5888a080-5888a1ee
 */

undefined4 __cdecl FUN_5888a080(int param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  FUN_588852c0(param_1,&local_4);
  if (local_4 != 0x20666f78) {
    return 0xc;
  }
  FUN_588852c0(param_1,&local_c);
  if ((local_c != 0x33303330) && (local_c != 0x32303330)) {
    return 0xd;
  }
  uVar3 = 0;
  FUN_588852c0(param_1,&local_14);
  if (local_14 == 0x20747874) {
    uVar4 = 2;
  }
  else if (local_14 == 0x206e6962) {
    uVar4 = 1;
  }
  else {
    if (local_14 != 0x20706d63) {
      return 0xc;
    }
    uVar4 = 3;
    FUN_588852c0(param_1,&local_10);
    if (local_10 == 0x20667568) {
      uVar3 = 1;
    }
    else if (local_10 == 0x20777a6c) {
      uVar3 = 2;
    }
    else {
      if (local_10 != 0x2070697a) {
        return 0xf;
      }
      uVar3 = 3;
    }
  }
  FUN_588852c0(param_1,&local_8);
  if (local_8 == 0x32333030) {
    uVar2 = 4;
  }
  else {
    if (local_8 != 0x34363030) {
      return 0xe;
    }
    uVar2 = 8;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(uint *)(param_1 + 0x1c) = local_c;
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  DVar1 = FUN_58885660(param_1);
  *(DWORD *)(param_1 + 0x2c) = DVar1;
  if (DVar1 == 0xffffffff) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  return 0;
}



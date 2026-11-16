
/* ==== FUN_004024c8 @ 004024c8 ==== 
 * signature: undefined4 __register FUN_004024c8(undefined4 * param_1, uint param_2)
 * body: 004024c8-00402579
 */

undefined4 FUN_004024c8(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0040e415 == '\0') && (cVar1 = FUN_00401910(), cVar1 == '\0')) {
    uVar2 = FUN_00402581();
    return uVar2;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  uVar2 = FUN_004022f8((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401fcc(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402688(param_1,puVar3,uVar4);
      FUN_00402154((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e032 != '\0') {
    uStack_20 = 0x402579;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e41c);
  }
  return uVar2;
}



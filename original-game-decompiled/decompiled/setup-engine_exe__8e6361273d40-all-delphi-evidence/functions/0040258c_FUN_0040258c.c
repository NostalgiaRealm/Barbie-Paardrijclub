
/* ==== FUN_0040258c @ 0040258c ==== 
 * signature: undefined4 __register FUN_0040258c(undefined4 * param_1, uint param_2)
 * body: 0040258c-0040263d
 */

undefined4 FUN_0040258c(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0047e415 == '\0') && (cVar1 = FUN_004019d4(), cVar1 == '\0')) {
    uVar2 = FUN_00402645();
    return uVar2;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0047e032 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  uVar2 = FUN_004023bc((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00402090(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402780(param_1,puVar3,uVar4);
      FUN_00402218((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0047e032 != '\0') {
    uStack_20 = 0x40263d;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0047e41c);
  }
  return uVar2;
}



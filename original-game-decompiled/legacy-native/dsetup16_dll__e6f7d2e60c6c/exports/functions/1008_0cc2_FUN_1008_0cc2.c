
/* ==== FUN_1008_0cc2 @ 1008:0cc2 ==== 
 * signature: undefined __cdecl16far FUN_1008_0cc2(void)
 * body: 1008:0cc2-1008:0d9a
 */

undefined2 __cdecl16far FUN_1008_0cc2(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined2 *puVar5;
  undefined2 local_a;
  undefined2 local_8;
  long local_6;
  
  uVar2 = 0;
  local_6 = 0;
  iVar1 = FUN_1008_0c22(param_1,&local_6);
  uVar3 = 0;
  if (iVar1 != 0) {
    local_a = 0x104;
    local_8 = 0;
    puVar5 = &local_a;
    lVar4 = Ordinal_225();
    uVar3 = uVar2;
    if (lVar4 == 0) {
      local_a = 0x104;
      local_8 = 0;
      lVar4 = Ordinal_225(0x1030,&local_a);
      if (lVar4 == 0) {
        local_a = 0x104;
        local_8 = 0;
        lVar4 = Ordinal_225(0x1030,&local_a);
        if ((lVar4 == 0) &&
           (iVar1 = FUN_1008_0b90(0x5a06,0x1020,param_2,param_3,puVar5), iVar1 != 0)) {
          uVar3 = 1;
        }
      }
    }
    if (local_6 != 0) {
      Ordinal_220(0x1030,local_6);
    }
  }
  return uVar3;
}



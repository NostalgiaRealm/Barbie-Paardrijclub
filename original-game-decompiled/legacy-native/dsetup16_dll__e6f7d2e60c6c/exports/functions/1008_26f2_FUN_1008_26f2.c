
/* ==== FUN_1008_26f2 @ 1008:26f2 ==== 
 * signature: undefined __cdecl16far FUN_1008_26f2(void)
 * body: 1008:26f2-1008:27e9
 */

undefined2 __cdecl16far FUN_1008_26f2(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 local_a;
  long local_6;
  
  local_a = 0;
  local_6 = 0;
  uVar2 = 0;
  iVar1 = FUN_1008_0c22(param_1,&local_6);
  if (iVar1 != 0) {
    local_a = 0x104;
    lVar3 = Ordinal_225();
    if (lVar3 == 0) {
      local_a = 0x104;
      lVar3 = Ordinal_225(0x1030,&local_a);
      if (lVar3 == 0) {
        local_a = 0x104;
        lVar3 = Ordinal_225(0x1030,&local_a);
        if (lVar3 == 0) {
          uVar5 = 0x101801d2;
          lVar6 = local_6;
          Ordinal_222();
          uVar4 = 0x1018;
          uVar2 = 0x1c4;
          lVar3 = local_6;
          Ordinal_222();
          Ordinal_222(0x1030,0x1b6,0x1018,local_6,uVar2,uVar4,lVar3,uVar5,lVar6);
          uVar2 = 1;
        }
      }
    }
  }
  if (local_6 != 0) {
    Ordinal_220();
  }
  return uVar2;
}




/* ==== FUN_1008_07d8 @ 1008:07d8 ==== 
 * signature: undefined __cdecl16far FUN_1008_07d8(void)
 * body: 1008:07d8-1008:0874
 */

int __cdecl16far FUN_1008_07d8(undefined2 param_1,undefined2 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  iVar1 = 0;
  lVar2 = Ordinal_217();
  if (lVar2 == 0) {
    local_a = 0x100;
    local_8 = 0;
    puVar3 = &local_a;
    lVar2 = Ordinal_225();
    if (lVar2 == 0) {
      lVar2 = Ordinal_225(0x1030,&stack0x0010);
      if (lVar2 == 0) {
        Ordinal_222(0x1030,0x62,0x1018,local_6,puVar3);
        iVar1 = 1;
        *param_3 = local_6;
      }
    }
    if (iVar1 == 0) {
      Ordinal_220(0x1030,local_6);
    }
  }
  return iVar1;
}



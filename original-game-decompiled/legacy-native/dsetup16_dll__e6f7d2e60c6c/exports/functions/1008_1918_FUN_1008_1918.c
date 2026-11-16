
/* ==== FUN_1008_1918 @ 1008:1918 ==== 
 * signature: undefined __cdecl16far FUN_1008_1918(void)
 * body: 1008:1918-1008:1a04
 */

undefined2 __cdecl16far FUN_1008_1918(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  ulong *puVar5;
  ulong local_248;
  undefined2 local_244 [20];
  undefined1 local_21c [274];
  undefined1 local_10a [260];
  undefined4 local_6;
  
  local_248 = 0;
  puVar4 = local_244;
  for (iVar3 = 0x9d; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  _WSPRINTF();
  puVar5 = &local_248;
  local_6 = Ordinal_413();
  uVar2 = (undefined2)local_6;
  if (local_6 != -1) {
    do {
      iVar3 = LSTRCMP(0x1030,0x154,0x1018,local_21c);
      if (iVar3 != 0) {
        iVar3 = LSTRCMP(0x1030,0x156,0x1018,local_21c);
        if (iVar3 != 0) {
          _WSPRINTF(0x1030,local_10a);
          if ((local_248 & 0x10) == 0) {
            Ordinal_146(0x1030,local_10a);
          }
          else {
            FUN_1008_1918(local_10a);
          }
        }
      }
      iVar3 = Ordinal_414(0x1030,&local_248);
    } while (iVar3 != 0);
    Ordinal_415(0x1030,uVar2,local_6._2_2_);
  }
  Ordinal_145(0x1030,param_1,puVar5);
  return 1;
}



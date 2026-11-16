
/* ==== FUN_1008_1ede @ 1008:1ede ==== 
 * signature: undefined __cdecl16far FUN_1008_1ede(void)
 * body: 1008:1ede-1008:1f5c
 */

void __cdecl16far FUN_1008_1ede(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_14 [10];
  undefined4 local_a [2];
  
  if (param_3 != -2) {
    iVar1 = Ordinal_319();
    if (iVar1 == 0) {
      lVar2 = Ordinal_217(0x1030,local_a);
      if (lVar2 == 0) {
        _WSPRINTF();
        puVar4 = local_14;
        uVar3 = 0;
        Ordinal_226();
        Ordinal_220(0x1030,local_a[0],uVar3,puVar4);
      }
      Ordinal_220(0x1030,(int)local_a[1],(int)((ulong)local_a[1] >> 0x10));
    }
  }
  return;
}



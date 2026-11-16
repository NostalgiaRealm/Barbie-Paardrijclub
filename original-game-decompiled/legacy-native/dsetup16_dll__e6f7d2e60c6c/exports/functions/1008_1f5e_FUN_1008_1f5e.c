
/* ==== FUN_1008_1f5e @ 1008:1f5e ==== 
 * signature: undefined __cdecl16far FUN_1008_1f5e(void)
 * body: 1008:1f5e-1008:1ff6
 */

undefined2 __cdecl16far FUN_1008_1f5e(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char local_1c [14];
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar2 = 0xfffe;
  iVar1 = Ordinal_319();
  if (iVar1 == 0) {
    puVar6 = &local_a;
    lVar4 = Ordinal_217();
    if (lVar4 == 0) {
      local_e = 10;
      local_1c[0] = '\0';
      puVar5 = &local_e;
      uVar3 = 0x1030;
      Ordinal_225();
      if ((local_1c[0] == '-') || (('/' < local_1c[0] && (local_1c[0] < ':')))) {
        uVar3 = 0x1000;
        uVar2 = thunk_FUN_1000_0e90(local_1c);
      }
      Ordinal_220(uVar3,local_a,puVar5);
    }
    Ordinal_220(0x1030,local_6,puVar6);
  }
  return uVar2;
}




/* ==== FUN_baab1bbe @ baab1bbe ==== 
 * signature: undefined __thiscall FUN_baab1bbe(void * this)
 * body: baab1bbe-baab1cde
 */

void __thiscall FUN_baab1bbe(void *this)

{
  uint uVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined1 *puStack00000030;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  undefined4 uStack00000040;
  undefined4 uStack00000064;
  undefined4 uStack0000006c;
  undefined4 uStack00000070;
  undefined4 uStack00000078;
  undefined4 uStack0000007c;
  undefined4 uStack000000cc;
  undefined4 uStack000001c8;
  undefined4 *in_stack_000001f0;
  undefined4 *in_stack_000001f4;
  HANDLE in_stack_000001f8;
  
  puVar2 = &stack0x00000020;
  for (; this != (void *)0x0; this = (void *)((int)this + -1)) {
    *puVar2 = in_EAX;
    puVar2 = puVar2 + 1;
  }
  uStack00000020 = 0x1cc;
  puStack00000030 = &DAT_000a0000;
  if ((*(byte *)(in_stack_000001f4 + 4) & 8) == 0) {
    puStack00000030 = (undefined1 *)0xbad00bad;
  }
  uStack0000003c = in_stack_000001f4[1];
  uStack00000038 = *in_stack_000001f4;
  uStack00000040 = in_stack_000001f4[2];
  FUN_baab3e50((HDC)0x0,(int)in_stack_000001f4,(undefined4 *)&stack0x00000000);
  puVar2 = (undefined4 *)register0x00000010;
  puVar4 = (undefined4 *)&stack0x00000044;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  uStack000000cc = 0;
  uStack000001c8 = 0;
  uStack00000078 = 0;
  uStack0000007c = 0;
  uStack00000064 = 4;
  uStack0000006c = 4;
  uStack00000070 = 4;
  uStack00000024 = 0;
  uStack00000028 = 0;
  uStack0000002c = 0;
  puVar2 = FUN_baaa22f0(&stack0x00000020,1,in_stack_000001f0,in_stack_000001f8,(LPCSTR)0x0,0);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[1];
    puVar2[1] = uVar1 | 0x10;
    if ((*(byte *)(in_stack_000001f4 + 4) & 8) != 0) {
      puVar2[1] = uVar1 | 0x100010;
    }
    if (puVar2[0x118] != 0) {
      puVar2[0x118] = 0;
      puVar2[0x117] = &DAT_baad90f0;
    }
  }
  return;
}



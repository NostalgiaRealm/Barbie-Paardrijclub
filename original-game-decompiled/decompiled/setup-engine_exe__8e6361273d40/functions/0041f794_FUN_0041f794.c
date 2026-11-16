
/* ==== FUN_0041f794 @ 0041f794 ==== 
 * signature: undefined1 * __register FUN_0041f794(void)
 * body: 0041f794-0041f82b
 */

undefined1 * FUN_0041f794(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  
  puVar1 = DAT_0047e648;
  if (DAT_0047e64c == (undefined1 *)0x0) {
    puVar1 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    *puVar1 = DAT_0047e648;
    FUN_00402780((undefined4 *)&DAT_0047b594,puVar1 + 1,2);
    iVar2 = FUN_0041f78c((int)puVar1 + 5,0x41f76c);
    *(int *)((int)puVar1 + 6) = iVar2;
    puVar3 = (undefined1 *)((int)puVar1 + 10);
    do {
      puVar4 = puVar3;
      *puVar4 = 0xe8;
      iVar2 = FUN_0041f78c((int)puVar4,(int)(puVar1 + 1));
      *(int *)(puVar4 + 1) = iVar2;
      *(undefined1 **)(puVar4 + 5) = DAT_0047e64c;
      puVar3 = puVar4 + 0xd;
      DAT_0047e64c = puVar4;
    } while ((int)(puVar4 + 0xd) - (int)puVar1 < 0xffc);
  }
  DAT_0047e648 = puVar1;
  puVar3 = DAT_0047e64c;
  puVar1 = (undefined4 *)(DAT_0047e64c + 5);
  DAT_0047e64c = (undefined1 *)*(undefined4 *)(DAT_0047e64c + 5);
  *puVar1 = in_stack_00000004;
  *(undefined4 *)(puVar3 + 9) = in_stack_00000008;
  return puVar3;
}



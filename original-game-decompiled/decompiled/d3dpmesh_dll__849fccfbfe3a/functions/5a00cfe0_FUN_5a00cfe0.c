
/* ==== FUN_5a00cfe0 @ 5a00cfe0 ==== 
 * signature: undefined __thiscall FUN_5a00cfe0(void * this, ushort param_1)
 * body: 5a00cfe0-5a00d083
 */

void __thiscall FUN_5a00cfe0(void *this,ushort param_1)

{
  ushort uVar1;
  undefined4 local_8;
  
  uVar1 = param_1;
  while (local_8 = (uint)uVar1, *(ushort *)(*(int *)((int)this + 0xd4) + local_8 * 2) != param_1) {
    uVar1 = *(ushort *)(*(int *)((int)this + 0xd4) + local_8 * 2);
  }
  *(undefined2 *)(*(int *)((int)this + 0xd4) + local_8 * 2) =
       *(undefined2 *)
        (*(int *)((int)this + 0xd4) +
        (uint)*(ushort *)(*(int *)((int)this + 0xd4) + local_8 * 2) * 2);
  return;
}



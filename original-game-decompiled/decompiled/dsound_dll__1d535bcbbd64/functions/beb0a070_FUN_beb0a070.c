
/* ==== FUN_beb0a070 @ beb0a070 ==== 
 * signature: int __thiscall FUN_beb0a070(void * this, undefined4 * param_1, void * param_2)
 * body: beb0a070-beb0a206
 */

int __thiscall FUN_beb0a070(void *this,undefined4 *param_1,void *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  LPVOID local_18;
  int local_14;
  uint *puStack_10;
  LPCRITICAL_SECTION local_c;
  uint uStack_8;
  uint uStack_4;
  
  local_18 = (LPVOID)0x0;
  local_14 = FUN_beaf7d80(*(uint *)((int)this + 0x1c),param_1,param_2,
                          (uint)*(ushort *)(*(int *)((int)this + 0x30) + 0xc),&local_18);
  if (local_14 < 0) goto LAB_beb0a1e8;
  if ((*(uint *)((int)this + 4) & 1) != 0) {
    local_14 = -0x7787ffce;
    goto LAB_beb0a1e8;
  }
  local_c = (LPCRITICAL_SECTION)((int)this + 100);
  EnterCriticalSection(local_c);
  if (param_1 == (undefined4 *)0x0) {
LAB_beb0a1cb:
    *(undefined4 *)((int)this + 0x44) = 0;
    *(undefined4 **)((int)this + 0x3c) = param_1;
  }
  else {
    if (param_1 <= *(undefined4 **)((int)this + 0x48)) {
LAB_beb0a13e:
      RtlMoveMemory(*(undefined4 *)((int)this + 0x40),local_18,(int)param_1 << 3);
      puVar2 = (undefined4 *)0x1;
      if ((undefined4 *)0x1 < param_1) {
        puStack_10 = *(uint **)((int)this + 0x40);
        puVar4 = puStack_10;
        do {
          puVar3 = puVar4 + 2;
          uStack_8 = *puVar3;
          uStack_4 = puVar4[3];
          puVar5 = puVar2;
          for (; (puVar5 != (undefined4 *)0x0 && (uStack_8 < *puVar4)); puVar4 = puVar4 + -2) {
            puVar4[2] = *puVar4;
            puVar5 = (undefined4 *)((int)puVar5 - 1);
            puVar4[3] = puVar4[1];
          }
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          puStack_10[(int)puVar5 * 2] = uStack_8;
          puStack_10[(int)puVar5 * 2 + 1] = uStack_4;
          puVar4 = puVar3;
        } while (puVar2 < param_1);
      }
      goto LAB_beb0a1cb;
    }
    iVar1 = FUN_beb08f20((int)param_1 << 3);
    if (iVar1 != 0) {
      if (*(LPVOID *)((int)this + 0x40) != (LPVOID)0x0) {
        FUN_beb08f40(*(LPVOID *)((int)this + 0x40));
      }
      *(int *)((int)this + 0x40) = iVar1;
      *(undefined4 **)((int)this + 0x48) = param_1;
      goto LAB_beb0a13e;
    }
    local_14 = -0x7ff8fff2;
  }
  LeaveCriticalSection(local_c);
LAB_beb0a1e8:
  if (local_18 != (LPVOID)0x0) {
    FUN_beb08f40(local_18);
  }
  return local_14;
}



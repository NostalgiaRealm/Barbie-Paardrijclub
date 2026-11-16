
/* ==== FUN_610038c0 @ 610038c0 ==== 
 * signature: undefined __fastcall FUN_610038c0(void * param_1)
 * body: 610038c0-61003996
 */

void __fastcall FUN_610038c0(void *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 local_4;
  
  if ((*(int *)((int)param_1 + 4) == 0) && (*(int *)((int)param_1 + 0xb00) != 0)) {
    *(undefined4 *)((int)param_1 + 4) = 1;
    SetEvent(*(HANDLE *)((int)param_1 + 0x14));
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    puVar2 = LocalAlloc(0,0x10);
    FUN_61003610((int)param_1);
    FUN_61003590(param_1,(uint *)((int)param_1 + 0xae8));
    if (puVar2 != (uint *)0x0) {
      uVar1 = *puVar2;
      *puVar2 = uVar1 & 0xffffff00;
      *puVar2 = uVar1 & 0xffff0000;
      *puVar2 = uVar1 & 0xfc0c0000 | 0xc0000;
      puVar2[2] = 0x6172794b;
      *puVar2 = 0x3c0c0000;
      puVar2[3] = 0x6c6c6148;
      *(undefined2 *)(puVar2 + 1) = 1;
      *(undefined2 *)((int)puVar2 + 6) = 1;
      FUN_61006910((LPARAM)puVar2,0x10);
      local_4 = 0x484b;
      FUN_61007910(&local_4,4,0,0,0);
    }
    if (*(int *)((int)param_1 + 0xb04) != 0) {
      FUN_610036a0((int)param_1);
    }
  }
  return;
}




/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined __fastcall FUN_100045c0(void * param_1)
 * body: 100045c0-10004635
 */

void __fastcall FUN_100045c0(void *param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined4 local_8;
  DWORD local_4;
  
  if (*(int *)((int)param_1 + 4) != 0) {
    iVar1 = *(int *)((int)param_1 + 0xc);
    if ((iVar1 != 0) && (DVar2 = GetTickCount(), DVar2 < iVar1 + 2000U)) {
      return;
    }
    local_12 = *(undefined2 *)((int)param_1 + 0x718e);
    local_10 = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    local_8 = 0xc;
    local_14 = 0x484b;
    local_a = 8;
    local_e = 0;
    local_4 = GetTickCount();
    *(DWORD *)((int)param_1 + 0xc) = local_4;
    FUN_10002120(param_1,&local_14);
  }
  return;
}



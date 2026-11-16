
/* ==== FUN_00444370 @ 00444370 ==== 
 * signature: undefined __thiscall FUN_00444370(void * this, char * param_1)
 * body: 00444370-0044448e
 */

void __thiscall FUN_00444370(void *this,char *param_1)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x7ec);
  if (iVar1 == *(int *)(*(int *)((int)this + 0x1b8) + 0x3d4)) {
    if (iVar1 == 4) {
      iVar1 = __strcmpi(param_1,s_runOn_00804d0c);
      if ((iVar1 == 0) && (*(int *)((int)this + 0x6b8) == 1)) {
        FUN_0041d250(this,s_db04054_008069a8);
        FUN_00447270(this,s_M6_Rabbit_0080699c);
      }
    }
    else if (iVar1 == 6) {
      iVar1 = __strcmpi(param_1,s_runOn_00804d0c);
      if ((iVar1 == 0) && (*(int *)((int)this + 0x6b8) == 0)) {
        iVar1 = *(int *)(*(int *)((int)this + 0x758) + 0xd8);
        if (iVar1 == 0) {
          iVar1 = *(int *)(*(int *)((int)this + 0x1b8) + 0x25c);
          if (*(short *)(iVar1 + 0x24) == 0) {
            if (*(short *)(iVar1 + 0x26) == 0) {
              DVar2 = GetTickCount();
              iVar3 = DVar2 + (*(int *)(iVar1 + 0x20) - *(DWORD *)(iVar1 + 0x18));
            }
            else {
              iVar3 = *(int *)(iVar1 + 0x1c);
            }
            *(int *)(iVar1 + 0x1c) = iVar3;
            *(undefined2 *)(iVar1 + 0x24) = 1;
          }
          *(undefined4 *)(iVar1 + 0x20) = 0;
          DVar2 = GetTickCount();
          *(DWORD *)(iVar1 + 0x18) = DVar2;
          *(undefined2 *)(iVar1 + 0x24) = 0;
          FUN_0041d190(this,s_db04057_008069b0);
          return;
        }
        if (iVar1 == 3) {
          FUN_0041d190(this,s_db03024_00806954);
          return;
        }
      }
    }
  }
  return;
}



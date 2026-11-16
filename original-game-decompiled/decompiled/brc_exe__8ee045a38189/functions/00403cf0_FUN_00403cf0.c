
/* ==== FUN_00403cf0 @ 00403cf0 ==== 
 * signature: undefined __thiscall FUN_00403cf0(void * this, int param_1)
 * body: 00403cf0-00403e13
 */

void __thiscall FUN_00403cf0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  char local_10 [4];
  char local_c [4];
  undefined3 local_8;
  undefined1 uStack_5;
  char local_4;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 != '\0') {
    if ((*(short *)((int)this + 0x1c0) == 0) && (*(int *)((int)this + 0x26c) < 3)) {
      *(char *)(*(int *)((int)this + 0x26c) + 0x268 + (int)this) = cVar1;
      *(int *)((int)this + 0x26c) = *(int *)((int)this + 0x26c) + 1;
      OutputDebugStringA(&DAT_008002d0);
      OutputDebugStringA((LPCSTR)((int)this + 0x268));
      OutputDebugStringA(&DAT_008002d0);
    }
    else if ((*(char *)((int)this + 0x268) == 'Y') &&
            (((*(char *)((int)this + 0x269) == 'm' && (*(char *)((int)this + 0x26a) == 'A')) &&
             (cVar1 == 'B')))) {
      if (*(short *)((int)this + 0x1c0) == 0) {
        return;
      }
      if (*(int *)((int)this + 0x1e8) != *(int *)((int)this + 0x1ec)) {
        return;
      }
      if (*(int *)((int)this + 0x1ec) != 2) {
        return;
      }
      if (*(int *)((int)this + 0x1f8) != 0) {
        return;
      }
      local_10 = (char  [4])s_green_apple_0080013c._0_4_;
      local_c = (char  [4])s_green_apple_0080013c._4_4_;
      local_4 = s_green_apple_0080013c[0xc];
      _local_8 = CONCAT13(0x5a,(int3)s_green_apple_0080013c._8_4_);
      piVar2 = FUN_0041d020(this,s_green_apple_00800174,local_10);
      *(int **)((int)this + 0x1f8) = piVar2;
      (**(code **)(piVar2[0x31] + 4))(1,1);
      (**(code **)(*(int *)(*(int *)((int)this + 0x1f8) + 0x1c) + 8))(0xc2c80000,0x428c0000,0);
      return;
    }
  }
  FUN_0041c260(this,param_1);
  return;
}



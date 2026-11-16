
/* ==== FUN_5a001530 @ 5a001530 ==== 
 * signature: int __thiscall FUN_5a001530(void * this, int * param_1)
 * body: 5a001530-5a00174f
 */

int __thiscall FUN_5a001530(void *this,int *param_1)

{
  int iVar1;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = FUN_5a008d70(param_1,this);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_5a008db0(param_1,(int)this + 4);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_5a008db0(param_1,(int)this + 6);
      if (iVar1 < 0) {
        iVar1 = 0;
      }
      else {
        local_14 = 8;
        if ((*(ushort *)((int)this + 6) & 0xc000) == 0) {
          *(undefined2 *)((int)this + 8) = 0;
          *(undefined2 *)((int)this + 10) = 0;
        }
        else {
          iVar1 = FUN_5a008db0(param_1,(int)this + 8);
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = FUN_5a008db0(param_1,(int)this + 10);
          if (iVar1 < 0) {
            return 0;
          }
          local_14 = 0xc;
        }
        for (local_c = 0; local_c < 3; local_c = local_c + 1) {
          iVar1 = FUN_5a008d30(param_1,(int)this + local_c * 4 + 0xc);
          if (iVar1 < 0) {
            return 0;
          }
        }
        for (local_c = 0; local_c < 3; local_c = local_c + 1) {
          iVar1 = FUN_5a008d30(param_1,(int)this + local_c * 4 + 0x18);
          if (iVar1 < 0) {
            return 0;
          }
        }
        iVar1 = FUN_5a001320(this,&local_8);
        if (iVar1 == 0) {
          iVar1 = 0;
        }
        else {
          for (local_10 = 0; local_10 < local_8; local_10 = local_10 + 1) {
            for (local_c = 0; local_c < 5; local_c = local_c + 1) {
              iVar1 = FUN_5a008d30(param_1,(int)this + local_10 * 0x14 + local_c * 4 + 0x24);
              if (iVar1 < 0) {
                return 0;
              }
            }
          }
          iVar1 = local_14 + 0x18 + local_8 * 0x14;
        }
      }
    }
  }
  return iVar1;
}




/* ==== CreateD3DRMPMeshVisual @ 5a004bd0 ==== 
 * signature: int __stdcall CreateD3DRMPMeshVisual(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
 * body: 5a004bd0-5a004c8d
 */

int CreateD3DRMPMeshVisual
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  LPVOID this;
  int iVar1;
  IUnknown *local_c;
  
                    /* 0x4bd0  1  CreateD3DRMPMeshVisual */
  this = FUN_5a001150(0x18c);
  if (this == (LPVOID)0x0) {
    local_c = (IUnknown *)0x0;
  }
  else {
    local_c = FUN_5a001750(this,param_5,param_6,param_7);
  }
  if (local_c == (IUnknown *)0x0) {
    iVar1 = -0x7ff8fff2;
  }
  else {
    iVar1 = (*(code *)**(undefined4 **)local_c)(local_c,&DAT_5a017680,param_3);
    if (iVar1 < 0) {
      if (local_c != (IUnknown *)0x0) {
        FUN_5a001f20(local_c,1);
      }
    }
    DAT_5a019618 = param_1;
  }
  return iVar1;
}



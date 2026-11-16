
/* ==== FUN_500125d0 @ 500125d0 ==== 
 * signature: undefined __cdecl FUN_500125d0(float * param_1, float * param_2, undefined4 * param_3)
 * body: 500125d0-500126b2
 * note: Restored original bounded function from analysis fragments. Evidence: inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original detector mapped this continuation after _abort to parent 500125d0; retain original instructions in owner, remove artificial standalone fragment entry
 */

/* Restored original bounded function from analysis fragments. Evidence:
   inventory/directx-recovery/d3drm_dll__fc5da48d842b/termination-fragment-evidence.json; original
   detector mapped this continuation after _abort to parent 500125d0; retain original instructions
   in owner, remove artificial standalone fragment entry */

void __cdecl FUN_500125d0(float *param_1,float *param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  float local_44 [17];
  
  local_44[0] = *param_2;
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  switch(*param_3) {
  case 0:
    *param_1 = local_44[0];
    param_1[1] = fVar1;
    param_1[2] = fVar2;
    break;
  case 1:
  case 2:
    break;
  case 3:
    FUN_50012040(local_44,(int)param_3);
    FUN_50012470(param_1,param_2,(int)local_44);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  local_44[0] = local_44[0] - (float)param_3[0xd];
  fVar1 = fVar1 - (float)param_3[0xe];
  fVar2 = fVar2 - (float)param_3[0xf];
  *param_1 = (float)param_3[3] * fVar2 + (float)param_3[2] * fVar1 + (float)param_3[1] * local_44[0]
  ;
  param_1[1] = (float)param_3[7] * fVar2 +
               (float)param_3[6] * fVar1 + (float)param_3[5] * local_44[0];
  param_1[2] = local_44[0] * (float)param_3[9] + (float)param_3[10] * fVar1 +
               (float)param_3[0xb] * fVar2;
  return;
}



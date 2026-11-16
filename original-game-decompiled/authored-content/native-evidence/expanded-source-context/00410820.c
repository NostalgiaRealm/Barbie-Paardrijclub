
void __fastcall FUN_00410820(int *param_1)

{
  void *unaff_ESI;
  float local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007e9f18;
  pvStack_c = ExceptionList;
  local_14 = 0.0;
  local_10 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0xd4))(&local_14);
  if (((float)unaff_ESI <= 122.0) || (254.0 <= (float)unaff_ESI)) {
    if (((float)unaff_ESI <= 254.0) || (387.0 <= (float)unaff_ESI)) {
      if (((float)unaff_ESI <= 387.0) || (522.0 <= (float)unaff_ESI)) {
        if ((param_1[0x7f] != 0) && (local_14 < 400.0)) {
          param_1[0x82] = 1;
          *(undefined2 *)(param_1[0x6e] + 0x362) = 1;
          param_1[0x7f] = 0;
          (**(code **)(*(int *)param_1[0x77] + 0x30))(1);
        }
      }
      else {
        if ((78.0 < local_14) && (local_14 < 208.0)) {
          (**(code **)(*(int *)(param_1[0x77] + 0xc4) + 4))(3,1);
          if (true) {
            FUN_0044c2a0((void *)param_1[0x6e],s_square_00801738,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          FUN_0041d190(param_1,s_DB04131_00801700);
          FUN_0041d250(param_1,s_DB9046_008016f8);
          *(undefined2 *)(param_1[0x6e] + 0x360) = 1;
          ExceptionList = unaff_ESI;
          return;
        }
        if ((208.0 < local_14) && (local_14 < 345.0)) {
          (**(code **)(*(int *)(param_1[0x77] + 0xc4) + 4))(6,1);
          if (true) {
            FUN_0044c2a0((void *)param_1[0x6e],s_square_00801738,-1,0,0,1,0,0x70,0xffff,0,0);
          }
          FUN_0041d190(param_1,s_DB04135N_008016ec);
          ExceptionList = unaff_ESI;
          return;
        }
      }
    }
    else {
      if ((78.0 < local_14) && (local_14 < 208.0)) {
        (**(code **)(*(int *)(param_1[0x77] + 0xc4) + 4))(2,1);
        if (true) {
          FUN_0044c2a0((void *)param_1[0x6e],s_square_00801738,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        FUN_0041d190(param_1,s_DB04130_00801720);
        ExceptionList = unaff_ESI;
        return;
      }
      if ((208.0 < local_14) && (local_14 < 345.0)) {
        (**(code **)(*(int *)(param_1[0x77] + 0xc4) + 4))(5,1);
        if (true) {
          FUN_0044c2a0((void *)param_1[0x6e],s_square_00801738,-1,0,0,1,0,0x70,0xffff,0,0);
        }
        if (*(int *)(param_1[0x6e] + 0x334) != 0) {
          FUN_0041d190(param_1,s_DB04134_00801718);
          ExceptionList = unaff_ESI;
          return;
        }
        FUN_0041d190(param_1,s_DB04133_00801710);
        FUN_0041d250(param_1,s_DB0954_00801708);
        ExceptionList = unaff_ESI;
        return;
      }
    }
  }
  else {
    if ((78.0 < local_14) && (local_14 < 208.0)) {
      (**(code **)(*(int *)(param_1[0x77] + 0xc4) + 4))(1,1);
      if (true) {
        FUN_0044c2a0((void *)param_1[0x6e],s_square_00801738,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      FUN_0041d190(param_1,s_DB04129_00801730);
      ExceptionList = unaff_ESI;
      return;
    }
    if ((208.0 < local_14) && (local_14 < 345.0)) {
      (**(code **)(*(int *)(param_1[0x77] + 0xc4) + 4))(4,1);
      if (true) {
        FUN_0044c2a0((void *)param_1[0x6e],s_square_00801738,-1,0,0,1,0,0x70,0xffff,0,0);
      }
      FUN_0041d190(param_1,s_DB9047_00801728);
      ExceptionList = unaff_ESI;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

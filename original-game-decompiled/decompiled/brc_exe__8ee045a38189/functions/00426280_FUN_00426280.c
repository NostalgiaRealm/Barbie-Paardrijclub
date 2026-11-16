
/* ==== FUN_00426280 @ 00426280 ==== 
 * signature: undefined __thiscall FUN_00426280(void * this, char * param_1, byte * param_2)
 * body: 00426280-0042651f
 */

void __thiscall FUN_00426280(void *this,char *param_1,byte *param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  undefined *puVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  char *_Str2;
  
  iVar6 = __strcmpi((char *)param_2,s_initRace_00803b30);
  if (iVar6 == 0) {
    FUN_00447630(param_1,(byte *)s_horse_00803b28,
                 (&PTR_s_race_palomino_0080346c)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    if (*(short *)((int)this + 0x240) != 0) {
      FUN_004476e0(param_1,(byte *)s_fancy_00803b20,0,0x3ff00000);
    }
    iVar6 = __strcmpi(param_1,s_raceStart_008039c8);
    if (iVar6 == 0) {
      FUN_00447630(param_1,(byte *)s_startSound_00803b14,
                   (&PTR_s_racepalo_00803534)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      dVar4 = (double)*(int *)(*(int *)((int)this + 0x1b8) + 0x280);
      FUN_004476e0(param_1,(byte *)s_startSeq_00803b08,SUB84(dVar4,0),
                   (int)((ulonglong)dVar4 >> 0x20));
      goto LAB_0042650b;
    }
    _Str2 = s_raceJump_00803ad4;
  }
  else {
    iVar6 = __strcmpi((char *)param_2,s_initCRace_00803af4);
    if (iVar6 != 0) {
      iVar6 = __strcmpi((char *)param_2,s_startUp_00803ae0);
      if (iVar6 == 0) {
        (**(code **)(**(int **)((int)this + 0x1dc) + 0x30))();
        (**(code **)(**(int **)((int)this + 0x1dc) + 0x1c))();
        FUN_00446d50(*(int *)((int)this + 0x1dc));
        *(undefined4 *)((int)this + 0x1dc) = 0;
        if (*(int **)((int)this + 0x1d8) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x1d8) + 0x30))(1);
        }
        piVar1 = *(int **)((int)this + 0x1cc);
        fVar2 = (float)piVar1[2];
        fVar3 = (float)piVar1[1];
        fVar7 = (float10)(**(code **)(*piVar1 + 0x88))();
        fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x1cc) + 0x84))();
        (**(code **)(**(int **)((int)this + 0x1d0) + 4))
                  ((float)((float10)fVar3 - fVar8),(float)((float10)fVar2 - fVar7),0x433e0000);
        if (*(short *)((int)this + 0x240) != 0) {
          piVar1 = *(int **)((int)this + 0x1d0);
          fVar2 = (float)piVar1[2];
          fVar3 = (float)piVar1[1];
          fVar7 = (float10)(**(code **)(*piVar1 + 0x88))();
          fVar8 = (float10)(**(code **)(**(int **)((int)this + 0x1d0) + 0x84))();
          (**(code **)(**(int **)((int)this + 0x1d4) + 4))
                    ((float)((float10)fVar3 - fVar8),(float)((float10)fVar2 - fVar7));
        }
        puVar5 = PTR_s_trotup_008034d4;
        if (*(int *)((int)this + 0x228) == 0) {
          *(undefined **)((int)this + 0x228) = PTR_s_trotup_008034d4;
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),puVar5,-1,0,0,0,1,0x70,0xffff,0,0);
        }
      }
      goto LAB_0042650b;
    }
    FUN_00447630(param_1,(byte *)s_competitor_00803ae8,
                 (&PTR_s_raceChristie_0080347c)[*(int *)((int)this + 0x200)]);
    _Str2 = s_raceCJump_00803ac8;
  }
  iVar6 = __strcmpi(param_1,_Str2);
  if (iVar6 == 0) {
    FUN_004476e0(param_1,(byte *)s_jumpseq_00803b00,
                 SUB84((double)*(int *)(&DAT_007f3614 + *(int *)((int)this + 0x204) * 4),0),
                 (int)((ulonglong)(double)*(int *)(&DAT_007f3614 + *(int *)((int)this + 0x204) * 4)
                      >> 0x20));
  }
LAB_0042650b:
  FUN_0041dbd0(this,param_1,param_2);
  return;
}



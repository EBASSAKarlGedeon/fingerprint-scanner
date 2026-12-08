
void get_image_size(uint *param_1,uint *param_2,long param_3,int param_4)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;
  long local_58;
  short local_4c [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  lVar1 = param_3 + param_4;
  local_48 = *(long *)(lVar3 + 0x28);
  local_58 = param_3;
  iVar5 = getc_marker_wsq(local_4c,0xffa0,&local_58,lVar1);
  if ((iVar5 == 0) && (iVar5 = getc_marker_wsq(local_4c,2,&local_58,lVar1), iVar5 == 0)) {
    while (puVar4 = PTR_frm_header_wsq_00226a68, local_4c[0] != -0x5e) {
      iVar5 = getc_skip_marker_segment(local_4c[0],&local_58,lVar1);
      if ((iVar5 != 0) || (iVar5 = getc_marker_wsq(local_4c,2,&local_58,lVar1), iVar5 != 0))
      goto LAB_001a5ee0;
    }
    iVar5 = getc_frame_header_wsq(PTR_frm_header_wsq_00226a68,&local_58,lVar1);
    if (iVar5 == 0) {
      uVar2 = *(ushort *)(puVar4 + 4);
      *param_1 = (uint)*(ushort *)(puVar4 + 2);
      *param_2 = (uint)uVar2;
    }
  }
LAB_001a5ee0:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}



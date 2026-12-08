
ushort GetMinVersion(long param_1)

{
  return *(ushort *)(param_1 + 0x14) >> 8 | *(ushort *)(param_1 + 0x14) << 8;
}



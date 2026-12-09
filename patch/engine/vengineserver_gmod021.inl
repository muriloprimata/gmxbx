// GENERATED: IVEngineServer021 com o layout do GMod -> CVEngineServer
class CVEngineServerGMod021 : public IVEngineServer021_GMod
{
public:
	static IVEngineServer * R() { return (IVEngineServer *)&g_VEngineServer; }
	virtual void ChangeLevel( const char *s1, const char *s2 )
	{
		R()->ChangeLevel(s1, s2);
	}
	virtual int IsMapValid( const char *filename )
	{
		return R()->IsMapValid(filename);
	}
	virtual bool IsDedicatedServer(  )
	{
		return R()->IsDedicatedServer();
	}
	virtual int IsInEditMode(  )
	{
		return R()->IsInEditMode();
	}
	virtual int PrecacheModel( const char *s, bool preload )
	{
		return R()->PrecacheModel(s, preload);
	}
	virtual int PrecacheSentenceFile( const char *s, bool preload )
	{
		return R()->PrecacheSentenceFile(s, preload);
	}
	virtual int PrecacheDecal( const char *name, bool preload )
	{
		return R()->PrecacheDecal(name, preload);
	}
	virtual int PrecacheGeneric( const char *s, bool preload )
	{
		return R()->PrecacheGeneric(s, preload);
	}
	virtual bool IsModelPrecached( char const *s ) const
	{
		return R()->IsModelPrecached(s);
	}
	virtual bool IsDecalPrecached( char const *s ) const
	{
		return R()->IsDecalPrecached(s);
	}
	virtual bool IsGenericPrecached( char const *s ) const
	{
		return R()->IsGenericPrecached(s);
	}
	virtual int GetClusterForOrigin( const Vector &org )
	{
		return R()->GetClusterForOrigin(org);
	}
	virtual int GetPVSForCluster( int cluster, int outputpvslength, unsigned char *outputpvs )
	{
		return R()->GetPVSForCluster(cluster, outputpvslength, outputpvs);
	}
	virtual bool CheckOriginInPVS( const Vector &org, const unsigned char *checkpvs, int checkpvssize )
	{
		return R()->CheckOriginInPVS(org, checkpvs, checkpvssize);
	}
	virtual bool CheckBoxInPVS( const Vector &mins, const Vector &maxs, const unsigned char *checkpvs, int checkpvssize )
	{
		return R()->CheckBoxInPVS(mins, maxs, checkpvs, checkpvssize);
	}
	virtual int GetPlayerUserId( const edict_t *e )
	{
		return R()->GetPlayerUserId(e);
	}
	virtual const char * GetPlayerNetworkIDString( const edict_t *e )
	{
		return R()->GetPlayerNetworkIDString(e);
	}
	virtual int GetEntityCount(  )
	{
		return R()->GetEntityCount();
	}
	virtual int IndexOfEdict( const edict_t *pEdict )
	{
		return R()->IndexOfEdict(pEdict);
	}
	virtual edict_t * PEntityOfEntIndex( int iEntIndex )
	{
		return R()->PEntityOfEntIndex(iEntIndex);
	}
	virtual INetChannelInfo* GetPlayerNetInfo( int playerIndex )
	{
		return R()->GetPlayerNetInfo(playerIndex);
	}
	virtual edict_t * CreateEdict( int iForceEdictIndex )
	{
		return R()->CreateEdict(iForceEdictIndex);
	}
	virtual void RemoveEdict( edict_t *e )
	{
		R()->RemoveEdict(e);
	}
	virtual void * PvAllocEntPrivateData( long cb )
	{
		return R()->PvAllocEntPrivateData(cb);
	}
	virtual void FreeEntPrivateData( void *pEntity )
	{
		R()->FreeEntPrivateData(pEntity);
	}
	virtual void * SaveAllocMemory( size_t num, size_t size )
	{
		return R()->SaveAllocMemory(num, size);
	}
	virtual void SaveFreeMemory( void *pSaveMem )
	{
		R()->SaveFreeMemory(pSaveMem);
	}
	virtual void EmitAmbientSound( int entindex, const Vector &pos, const char *samp, float vol, soundlevel_t soundlevel, int fFlags, int pitch, float delay )
	{
		R()->EmitAmbientSound(entindex, pos, samp, vol, soundlevel, fFlags, pitch, delay);
	}
	virtual void FadeClientVolume( const edict_t *pEdict, float fadePercent, float fadeOutSeconds, float holdTime, float fadeInSeconds )
	{
		R()->FadeClientVolume(pEdict, fadePercent, fadeOutSeconds, holdTime, fadeInSeconds);
	}
	virtual int SentenceGroupPick( int groupIndex, char *name, int nameBufLen )
	{
		return R()->SentenceGroupPick(groupIndex, name, nameBufLen);
	}
	virtual int SentenceGroupPickSequential( int groupIndex, char *name, int nameBufLen, int sentenceIndex, int reset )
	{
		return R()->SentenceGroupPickSequential(groupIndex, name, nameBufLen, sentenceIndex, reset);
	}
	virtual int SentenceIndexFromName( const char *pSentenceName )
	{
		return R()->SentenceIndexFromName(pSentenceName);
	}
	virtual const char * SentenceNameFromIndex( int sentenceIndex )
	{
		return R()->SentenceNameFromIndex(sentenceIndex);
	}
	virtual int SentenceGroupIndexFromName( const char *pGroupName )
	{
		return R()->SentenceGroupIndexFromName(pGroupName);
	}
	virtual const char * SentenceGroupNameFromIndex( int groupIndex )
	{
		return R()->SentenceGroupNameFromIndex(groupIndex);
	}
	virtual float SentenceLength( int sentenceIndex )
	{
		return R()->SentenceLength(sentenceIndex);
	}
	virtual void ServerCommand( const char *str )
	{
		R()->ServerCommand(str);
	}
	virtual void ServerExecute(  )
	{
		R()->ServerExecute();
	}
	virtual void ClientCommand( edict_t *pEdict, PRINTF_FORMAT_STRING const char *szFmt, ... )
	{
		char buf[2048];
		va_list ap;
		va_start( ap, szFmt );
		V_vsnprintf( buf, sizeof( buf ), szFmt, ap );
		va_end( ap );
		R()->ClientCommand( pEdict, "%s", buf );
	}
	virtual void LightStyle( int style, const char *val )
	{
		R()->LightStyle(style, val);
	}
	virtual void StaticDecal( const Vector &originInEntitySpace, int decalIndex, int entityIndex, int modelIndex, bool lowpriority )
	{
		R()->StaticDecal(originInEntitySpace, decalIndex, entityIndex, modelIndex, lowpriority);
	}
	virtual void Message_DetermineMulticastRecipients( bool usepas, const Vector& origin, CBitVec< ABSOLUTE_PLAYER_LIMIT >& playerbits )
	{
		R()->Message_DetermineMulticastRecipients(usepas, origin, playerbits);
	}
	virtual bf_write * EntityMessageBegin( int ent_index, ServerClass * ent_class, bool reliable )
	{
		return R()->EntityMessageBegin(ent_index, ent_class, reliable);
	}
	virtual bf_write * UserMessageBegin( IRecipientFilter *filter, int msg_type )
	{
		return R()->UserMessageBegin(filter, msg_type);
	}
	virtual void MessageEnd(  )
	{
		R()->MessageEnd();
	}
	virtual void ClientPrintf( edict_t *pEdict, const char *szMsg )
	{
		R()->ClientPrintf(pEdict, szMsg);
	}
	virtual void Con_NPrintf( int pos, PRINTF_FORMAT_STRING const char *fmt, ... )
	{
		char buf[2048];
		va_list ap;
		va_start( ap, fmt );
		V_vsnprintf( buf, sizeof( buf ), fmt, ap );
		va_end( ap );
		R()->Con_NPrintf( pos, "%s", buf );
	}
	virtual void Con_NXPrintf( const struct con_nprint_s *info, PRINTF_FORMAT_STRING const char *fmt, ... )
	{
		char buf[2048];
		va_list ap;
		va_start( ap, fmt );
		V_vsnprintf( buf, sizeof( buf ), fmt, ap );
		va_end( ap );
		R()->Con_NXPrintf( info, "%s", buf );
	}
	virtual void SetView( const edict_t *pClient, const edict_t *pViewent )
	{
		R()->SetView(pClient, pViewent);
	}
	virtual float Time(  )
	{
		return R()->Time();
	}
	virtual void CrosshairAngle( const edict_t *pClient, float pitch, float yaw )
	{
		R()->CrosshairAngle(pClient, pitch, yaw);
	}
	virtual void GetGameDir( char *szGetGameDir, int maxlength )
	{
		R()->GetGameDir(szGetGameDir, maxlength);
	}
	virtual int CompareFileTime( const char *filename1, const char *filename2, int *iCompare )
	{
		return R()->CompareFileTime(filename1, filename2, iCompare);
	}
	virtual bool LockNetworkStringTables( bool lock )
	{
		return R()->LockNetworkStringTables(lock);
	}
	virtual edict_t * CreateFakeClient( const char *netname )
	{
		return R()->CreateFakeClient(netname);
	}
	virtual const char * GetClientConVarValue( int clientIndex, const char *name )
	{
		return R()->GetClientConVarValue(clientIndex, name);
	}
	virtual const char * ParseFile( const char *data, char *token, int maxlen )
	{
		return R()->ParseFile(data, token, maxlen);
	}
	virtual bool CopyFile( const char *source, const char *destination )
	{
		return R()->CopyFile(source, destination);
	}
	virtual void ResetPVS( byte *pvs, int pvssize )
	{
		R()->ResetPVS(pvs, pvssize);
	}
	virtual void AddOriginToPVS( const Vector &origin )
	{
		R()->AddOriginToPVS(origin);
	}
	virtual void SetAreaPortalState( int portalNumber, int isOpen )
	{
		R()->SetAreaPortalState(portalNumber, isOpen);
	}
	virtual void PlaybackTempEntity( IRecipientFilter& filter, float delay, const void *pSender, const SendTable *pST, int classID )
	{
		R()->PlaybackTempEntity(filter, delay, pSender, pST, classID);
	}
	virtual int CheckHeadnodeVisible( int nodenum, const byte *pvs, int vissize )
	{
		return R()->CheckHeadnodeVisible(nodenum, pvs, vissize);
	}
	virtual int CheckAreasConnected( int area1, int area2 )
	{
		return R()->CheckAreasConnected(area1, area2);
	}
	virtual int GetArea( const Vector &origin )
	{
		return R()->GetArea(origin);
	}
	virtual void GetAreaBits( int area, unsigned char *bits, int buflen )
	{
		R()->GetAreaBits(area, bits, buflen);
	}
	virtual bool GetAreaPortalPlane( Vector const &vViewOrigin, int portalKey, VPlane *pPlane )
	{
		return R()->GetAreaPortalPlane(vViewOrigin, portalKey, pPlane);
	}
	virtual bool LoadGameState( char const *pMapName, bool createPlayers )
	{
		return R()->LoadGameState(pMapName, createPlayers);
	}
	virtual void LoadAdjacentEnts( const char *pOldLevel, const char *pLandmarkName )
	{
		R()->LoadAdjacentEnts(pOldLevel, pLandmarkName);
	}
	virtual void ClearSaveDir(  )
	{
		R()->ClearSaveDir();
	}
	virtual const char* GetMapEntitiesString(  )
	{
		return R()->GetMapEntitiesString();
	}
	virtual client_textmessage_t * TextMessageGet( const char *pName )
	{
		return R()->TextMessageGet(pName);
	}
	virtual void LogPrint( const char *msg )
	{
		R()->LogPrint(msg);
	}
	virtual void BuildEntityClusterList( edict_t *pEdict, PVSInfo_t *pPVSInfo )
	{
		R()->BuildEntityClusterList(pEdict, pPVSInfo);
	}
	virtual void SolidMoved( edict_t *pSolidEnt, ICollideable *pSolidCollide, const Vector* pPrevAbsOrigin, bool testSurroundingBoundsOnly )
	{
		R()->SolidMoved(pSolidEnt, pSolidCollide, pPrevAbsOrigin, testSurroundingBoundsOnly);
	}
	virtual void TriggerMoved( edict_t *pTriggerEnt, bool testSurroundingBoundsOnly )
	{
		R()->TriggerMoved(pTriggerEnt, testSurroundingBoundsOnly);
	}
	virtual ISpatialPartition * CreateSpatialPartition( const Vector& worldmin, const Vector& worldmax )
	{
		return R()->CreateSpatialPartition(worldmin, worldmax);
	}
	virtual void DestroySpatialPartition( ISpatialPartition * a0 )
	{
		R()->DestroySpatialPartition(a0);
	}
	virtual void DrawMapToScratchPad( IScratchPad3D *pPad, unsigned long iFlags )
	{
		R()->DrawMapToScratchPad(pPad, iFlags);
	}
	virtual const CBitVec<MAX_EDICTS>* GetEntityTransmitBitsForClient( int iClientIndex )
	{
		return R()->GetEntityTransmitBitsForClient(iClientIndex);
	}
	virtual bool IsPaused(  )
	{
		return R()->IsPaused();
	}
	virtual void ForceExactFile( const char *s )
	{
		R()->ForceExactFile(s);
	}
	virtual void ForceModelBounds( const char *s, const Vector &mins, const Vector &maxs )
	{
		R()->ForceModelBounds(s, mins, maxs);
	}
	virtual void ClearSaveDirAfterClientLoad(  )
	{
		R()->ClearSaveDirAfterClientLoad();
	}
	virtual void SetFakeClientConVarValue( edict_t *pEntity, const char *cvar, const char *value )
	{
		R()->SetFakeClientConVarValue(pEntity, cvar, value);
	}
	virtual void ForceSimpleMaterial( const char *s )
	{
		R()->ForceSimpleMaterial(s);
	}
	virtual int IsInCommentaryMode(  )
	{
		return R()->IsInCommentaryMode();
	}
	virtual void SetAreaPortalStates( const int *portalNumbers, const int *isOpen, int nPortals )
	{
		R()->SetAreaPortalStates(portalNumbers, isOpen, nPortals);
	}
	virtual void NotifyEdictFlagsChange( int iEdict )
	{
		R()->NotifyEdictFlagsChange(iEdict);
	}
	virtual const CCheckTransmitInfo* GetPrevCheckTransmitInfo( edict_t *pPlayerEdict )
	{
		return R()->GetPrevCheckTransmitInfo(pPlayerEdict);
	}
	virtual CSharedEdictChangeInfo* GetSharedEdictChangeInfo(  )
	{
		return R()->GetSharedEdictChangeInfo();
	}
	virtual void AllowImmediateEdictReuse(  )
	{
		R()->AllowImmediateEdictReuse();
	}
	virtual bool IsInternalBuild(  )
	{
		return R()->IsInternalBuild();
	}
	virtual IChangeInfoAccessor * GetChangeAccessor( const edict_t *pEdict )
	{
		return R()->GetChangeAccessor(pEdict);
	}
	virtual char const * GetMostRecentlyLoadedFileName(  )
	{
		return R()->GetMostRecentlyLoadedFileName();
	}
	virtual char const * GetSaveFileName(  )
	{
		return R()->GetSaveFileName();
	}
	virtual void MultiplayerEndGame(  )
	{
		R()->MultiplayerEndGame();
	}
	virtual void ChangeTeam( const char *pTeamName )
	{
		R()->ChangeTeam(pTeamName);
	}
	virtual void CleanUpEntityClusterList( PVSInfo_t *pPVSInfo )
	{
		R()->CleanUpEntityClusterList(pPVSInfo);
	}
	virtual void SetAchievementMgr( IAchievementMgr *pAchievementMgr )
	{
		R()->SetAchievementMgr(pAchievementMgr);
	}
	virtual IAchievementMgr * GetAchievementMgr(  )
	{
		return R()->GetAchievementMgr();
	}
	virtual int GetAppID(  )
	{
		return R()->GetAppID();
	}
	virtual bool IsLowViolence(  )
	{
		return R()->IsLowViolence();
	}
	virtual QueryCvarCookie_t StartQueryCvarValue( edict_t *pPlayerEntity, const char *pName )
	{
		return R()->StartQueryCvarValue(pPlayerEntity, pName);
	}
	virtual void InsertServerCommand( const char *str )
	{
		R()->InsertServerCommand(str);
	}
	virtual bool GetPlayerInfo( int ent_num, player_info_t *pinfo )
	{
		return R()->GetPlayerInfo(ent_num, pinfo);
	}
	virtual bool IsClientFullyAuthenticated( edict_t *pEdict )
	{
		return R()->IsClientFullyAuthenticated(pEdict);
	}
	virtual void SetDedicatedServerBenchmarkMode( bool bBenchmarkMode )
	{
		R()->SetDedicatedServerBenchmarkMode(bBenchmarkMode);
	}
	virtual void SetGamestatsData( CGamestatsData *pGamestatsData )
	{
		R()->SetGamestatsData(pGamestatsData);
	}
	virtual CGamestatsData * GetGamestatsData(  )
	{
		return R()->GetGamestatsData();
	}
	virtual const CSteamID * GetClientSteamID( edict_t *pPlayerEdict )
	{
		return R()->GetClientSteamID(pPlayerEdict);
	}
	virtual const CSteamID * GetGameServerSteamID(  )
	{
		return R()->GetGameServerSteamID();
	}
	virtual void ClientCommandKeyValues( edict_t *pEdict, KeyValues *pCommand )
	{
		R()->ClientCommandKeyValues(pEdict, pCommand);
	}
	virtual const CSteamID * GetClientSteamIDByPlayerIndex( int entnum )
	{
		return R()->GetClientSteamIDByPlayerIndex(entnum);
	}
	virtual int GetClusterCount(  )
	{
		return R()->GetClusterCount();
	}
	virtual int GetAllClusterBounds( bbox_t *pBBoxList, int maxBBox )
	{
		return R()->GetAllClusterBounds(pBBoxList, maxBBox);
	}
	virtual edict_t * CreateFakeClientEx( const char *netname, bool bReportFakeClient )
	{
		return R()->CreateFakeClientEx(netname, bReportFakeClient);
	}
	virtual int GetServerVersion(  ) const
	{
		return R()->GetServerVersion();
	}
	virtual float * GMOD_SetTimeManipulator( float fScaleFramerate )
	{
		// TODO(gmod): stub
		return NULL;
	}
	virtual void GMOD_SendToClient( IRecipientFilter *filter, void *data, int dataSize )
	{
		// TODO(gmod): stub
		
	}
	virtual void GMOD_SendToClient( int client, void *data, int dataSize )
	{
		// TODO(gmod): stub
		
	}
	virtual void GMOD_RawServerCommand( const char *command )
	{
		// TODO(gmod): stub
		
	}
	virtual CGMODDataTable * GMOD_CreateDataTable(  )
	{
		// TODO(gmod): stub
		return NULL;
	}
	virtual void GMOD_DestroyDataTable( CGMODDataTable *dataTable )
	{
		// TODO(gmod): stub
		
	}
	virtual const char * GMOD_GetServerAddress(  ) const
	{
		// TODO(gmod): stub
		return NULL;
	}
	virtual MDLHandle_t GMOD_LoadModel( const char *path )
	{
		// TODO(gmod): stub
		return MDLHandle_t();
	}
	virtual float GetClientConVarFloat( int client, const char* cvar, float fallback )
	{
		// TODO(gmod): stub
		return 0;
	}
	virtual CSteamID * GMOD_GetPlayerOwnerSteamID( const edict_t* pClient )
	{
		// TODO(gmod): stub
		return NULL;
	}
	virtual bool GMOD_GetPlayerIsSpeaking( const edict_t* pClient )
	{
		// TODO(gmod): stub
		return false;
	}
	virtual bool GMOD_GetPlayerIsBot( const edict_t* pClient )
	{
		// TODO(gmod): stub
		return false;
	}
	virtual bool GMOD_ShouldUpdateVoiceMasks(  )
	{
		// TODO(gmod): stub
		return false;
	}
	virtual bool NET_IsHostLocal( const char* unknwon )
	{
		// TODO(gmod): stub
		return false;
	}
};

static CVEngineServerGMod021 s_VEngineServerGMod021;
